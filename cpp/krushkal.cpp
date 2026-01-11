
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// Structure to represent an edge
struct Edge {
    int src, dest, weight;
};

// Function to find the parent of a node (with path compression)
int findParent(int v, vector<int>& parent) {
    if (parent[v] != v)
        parent[v] = findParent(parent[v], parent);
    return parent[v];
}

// Function to union two sets
void unionSets(int a, int b, vector<int>& parent, vector<int>& rank) {
    a = findParent(a, parent);
    b = findParent(b, parent);
    if (rank[a] < rank[b]) parent[a] = b;
    else if (rank[a] > rank[b]) parent[b] = a;
    else { parent[b] = a; rank[a]++; }
}

// Kruskal's MST function
int kruskalMST(vector<Edge>& edges, int V) {
    sort(edges.begin(), edges.end(), [](Edge a, Edge b) { return a.weight < b.weight; });
    vector<int> parent(V), rank(V, 0);
    for (int i = 0; i < V; i++) parent[i] = i;

    int cost = 0;
    for (auto& edge : edges) {
        if (findParent(edge.src, parent) != findParent(edge.dest, parent)) {
            cost += edge.weight;
            unionSets(edge.src, edge.dest, parent, rank);
        }
    }
    return cost;
}

int main() {
    int V = 7;
    vector<Edge> edges = {
        {0, 1, 7}, {0, 3, 5}, {1, 2, 8}, {1, 3, 9}, {1, 4, 7},
        {2, 4, 5}, {3, 4, 15}, {3, 5, 6}, {4, 5, 8}, {4, 6, 9},
        {5, 6, 11}
    };

    cout << "The cost of the Minimum Spanning Tree (MST) is: " << kruskalMST(edges, V) << endl;
    return 0;
}


