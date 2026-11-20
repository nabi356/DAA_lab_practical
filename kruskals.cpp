#include <iostream>

using namespace std;

const int INF = 999999;
int parent_node[100];
int V;

int findParent(int i) {
    while (parent_node[i] != i) {
        i = parent_node[i];
    }
    return i;
}

void unionNodes(int i, int j) {
    int root_i = findParent(i);
    int root_j = findParent(j);
    parent_node[root_i] = root_j;
}

void kruskal(int cost[100][100]) {
    for (int i = 0; i < V; i++) {
        parent_node[i] = i;
    }

    int edge_count = 0;
    
    while (edge_count < V - 1) {
        int min_weight = INF, a = -1, b = -1;
        
        for (int i = 0; i < V; i++) {
            for (int j = 0; j < V; j++) {
                if (findParent(i) != findParent(j) && cost[i][j] < min_weight) {
                    min_weight = cost[i][j];
                    a = i;
                    b = j;
                }
            }
        }
        
        unionNodes(a, b);
        cout << a << " - " << b << " : " << min_weight << "\n";
        edge_count++;
    }
}

int main() {
    int cost[100][100];
    
    cout << "Enter number of vertices: ";
    cin >> V;
    
    cout << "Enter the adjacency matrix (use 999999 for no edge):\n";
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            cin >> cost[i][j];
        }
    }

    cout << "\nEdges in Minimum Spanning Tree:\n";
    kruskal(cost);

    return 0;
}