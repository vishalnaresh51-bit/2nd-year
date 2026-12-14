#include <iostream>
#include <vector>
using namespace std;

// Undirected,weighted
int main() {
    int vertex, edges;
    cin >> vertex >> edges;

    vector<vector<pair<int,int>>> AdjList(vertex); 

    int u, v, weight;
    for(int i = 0; i < edges; i++) { 
        cin >> u >> v >> weight;
        AdjList[u].push_back(make_pair(v,weight));
        AdjList[v].push_back(make_pair(u,weight)); // Undirected graph mapping
    }

    // Printing the adjacency list
    for(int i = 0; i < vertex; i++) {
        cout << i << " -> ";
        for(int j = 0; j < AdjList[i].size(); j++) {
            cout << AdjList[i][j].first <<","<<AdjList[i][j].second<<" ";
        }
        cout << endl;
    }

    return 0;
}

// directed , unweighted---------

// int main() {
//     int vertex, edges;
//     cin >> vertex >> edges;

//     vector<vector<int>> AdjList(vertex); 

//     int u, v;
//     for(int i = 0; i < edges; i++) { 
//         cin >> u >> v ;
//         AdjList[u].push_back(v);
       
//     }

//     // Printing the adjacency list
//     for(int i = 0; i < vertex; i++) {
//         cout << i << " -> ";
//         for(int j = 0; j < AdjList[i].size(); j++) {
//             cout << AdjList[i][j]<<" ";
//         }
//         cout << endl;
//     }

//     return 0;
// }
