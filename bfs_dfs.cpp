#include <iostream>

using namespace std;

const int V = 6;

void bfs(int adj[V][V], int start) {
    bool visited[V] = {false};
    int q[V];
    int front = 0, rear = 0;
    
    visited[start] = true;
    q[rear++] = start;
    
    while (front < rear) {
        int curr = q[front++];
        cout << curr << " ";
        
        for (int i = 0; i < V; i++) {
            if (adj[curr][i] == 1 && !visited[i]) {
                visited[i] = true;
                q[rear++] = i;
            }
        }
    }
}

void dfsHelper(int adj[V][V], int curr, bool visited[V]) {
    visited[curr] = true;
    cout << curr << " ";
    
    for (int i = 0; i < V; i++) {
        if (adj[curr][i] == 1 && !visited[i]) {
            dfsHelper(adj, i, visited);
        }
    }
}

void dfs(int adj[V][V], int start) {
    bool visited[V] = {false};
    dfsHelper(adj, start, visited);
}

int main() {
    int adj[V][V] = {
        {0, 1, 1, 0, 0, 0},
        {1, 0, 0, 1, 1, 0},
        {1, 0, 0, 0, 0, 1},
        {0, 1, 0, 0, 0, 0},
        {0, 1, 0, 0, 0, 0},
        {0, 0, 1, 0, 0, 0}
    };

    cout << "BFS: ";
    bfs(adj, 0);
    
    cout << "\nDFS: ";
    dfs(adj, 0);
    cout << "\n";

    return 0;
}