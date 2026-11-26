#include <iostream>
#include <vector>
using namespace std;

void DFS(int node, vector<int> adj[], bool visited[]) {
    visited[node] = true;
    cout << node << " ";

    for (int x : adj[node]) {
        if (!visited[x])
            DFS(x, adj, visited);
    }
}

int main() {
    int V = 5;
    vector<int> adj[V];

    adj[0] = {1, 2};
    adj[1] = {0, 3};
    adj[2] = {0, 4};
    adj[3] = {1};
    adj[4] = {2};

    bool visited[V] = {false};

    DFS(0, adj, visited);

    return 0;
}