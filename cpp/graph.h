#ifndef GRAPH_H
#define GRAPH_H

#include <vector>
using namespace std;

class Graph {
public:
    int n;
    vector<vector<pair<int,int>>> adj;

    Graph(int n) {
        this->n = n;
        adj.resize(n);
    }

    void addEdge(int u, int v, int w) {
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
};

#endif
