#include <iostream>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, w;
};

int parent[100];

int find(int x) {
    if (parent[x] == x)
        return x;

    return parent[x] = find(parent[x]);
}

void unite(int x, int y) {
    parent[find(x)] = find(y);
}

int main() {
    int V = 4, E = 5;

    Edge edges[] = {
        {0, 1, 10},
        {0, 2, 6},
        {0, 3, 5},
        {1, 3, 15},
        {2, 3, 4}
    };

    for (int i = 0; i < V; i++)
        parent[i] = i;

    sort(edges, edges + E,
         [](Edge a, Edge b) {
             return a.w < b.w;
         });

    int cost = 0;

    for (int i = 0; i < E; i++) {
        int u = edges[i].u;
        int v = edges[i].v;

        if (find(u) != find(v)) {
            cout << u << " - " << v << " : " << edges[i].w << endl;
            cost += edges[i].w;
            unite(u, v);
        }
    }

    cout << "MST Cost: " << cost;

    return 0;
}