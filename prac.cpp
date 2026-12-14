#include<iostream>
using namespace std;

class Node {
    public:
    int data;
    Node *left, *right;
    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

Node* insert(Node *root, int val) {
    if(!root) {
        Node* temp = new Node(val);
        return temp;
    }

    if(val < root->data) {
        root->left = insert(root->left, val);
    }
    else if(val > root->data) {
        root->right = insert(root->right, val);
    }

    return root;
}

Node* deleteNode(Node* root, int target) {
    if(!root)
    return NULL;

    if(target < root->data) {
        root->left = deleteNode(root->left, target);
        return root;
    }
    else if(target > root->data) {
        root->right = deleteNode(root->right, target);
        return root;
    }
    else {
        // leaf node
        if(!root->left && !root->right) {
            delete root;
            return NULL;
        }

        // one child exists
        else if(!root->right) { // left child exist
            Node* temp = root->left;
            delete root;
            return temp;
        } 
        else if(!root->left) { // right child exist
            Node* temp = root->right;
            delete root;
            return temp;
        }

        // both child exists
        else {
            Node* child = root->left;
            Node* parent = root;

            while(child->right) {
                parent = child;
                child = child->right;
            }
            if(root != parent) {
                parent->right = child->left;
                child->left = root->left;
                child->right = root->right;
                delete root;
                return child;
            }
            else {
                child->right = root->right;
                delete root;
                return child;
            }
        }

    }
}