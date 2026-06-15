#ifndef DIJKSTRA_H
#define DIJKSTRA_H

#include "graph.h"
#include <queue>
#include <climits>
#include <iostream>
using namespace std;

class Dijkstra {
public:
    void shortestPath(Graph &g, int src) {

        vector<int> dist(g.n, INT_MAX);
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

        dist[src] = 0;
        pq.push({0, src});

        while(!pq.empty()) {
            int u = pq.top().second;
            pq.pop();

            for(auto x : g.adj[u]) {
                int v = x.first;
                int w = x.second;

                if(dist[u] + w < dist[v]) {
                    dist[v] = dist[u] + w;
                    pq.push({dist[v], v});
                }
            }
        }

        cout << "\nShortest distances:\n";
        for(int i=0;i<g.n;i++) {
            cout << "S" << i << " -> " << dist[i] << endl;
        }
    }
};

#endif
