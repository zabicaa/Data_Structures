#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void prim(int V, vector<pair<int,int>> adj[]) {
    vector<bool> visited(V, false);

    priority_queue<
        pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>
    > pq;

    pq.push({0, 0});
    int cost = 0;

    while (!pq.empty()) {
        int w = pq.top().first;
        int u = pq.top().second;
        pq.pop();

        if (visited[u])
            continue;

        visited[u] = true;
        cost += w;

        cout << u << " ";

        for (auto x : adj[u]) {
            int v = x.first;
            int weight = x.second;

            if (!visited[v])
                pq.push({weight, v});
        }
    }

    cout << "\nMST Cost: " << cost;
}

int main() {
    int V = 4;
    vector<pair<int,int>> adj[V];

    adj[0].push_back({1, 10});
    adj[0].push_back({2, 6});
    adj[0].push_back({3, 5});

    adj[1].push_back({0, 10});
    adj[1].push_back({3, 15});

    adj[2].push_back({0, 6});
    adj[2].push_back({3, 4});

    adj[3].push_back({0, 5});
    adj[3].push_back({1, 15});
    adj[3].push_back({2, 4});

    prim(V, adj);

    return 0;
}