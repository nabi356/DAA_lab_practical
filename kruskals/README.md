# Kruskal's Algorithm (Minimum Spanning Tree)

Finds a Minimum Spanning Tree (MST) of a weighted undirected graph using Kruskal's greedy algorithm and Disjoint Set Union in [`kruskals.cpp`](kruskals.cpp).

## How It Works

- Reads the vertex count `V` and the `V x V` adjacency matrix `cost[100][100]`, where `INF = 999999` represents no direct edge.
- Uses `parent_node[100]` with `findParent(int i)` and `unionNodes(int i, int j)` to track connected components and prevent cycles.
- Repeats `V - 1` times: scans all pairs `(i, j)` for the minimum-weight edge connecting two different components (`findParent(i) != findParent(j)`), merges them, and prints the edge.

## Complexity

- **Time Complexity:** `O(V^3)` (matrix scan for each of the `V - 1` MST edges)
- **Space Complexity:** `O(V^2)` for the adjacency matrix (`O(V)` for `parent_node`)

## Compile and Run

```bash
g++ kruskals.cpp -o kruskals
./kruskals
```

On Windows:

```powershell
g++ kruskals.cpp -o kruskals.exe
.\kruskals.exe
```

## Sample Input / Output

```text
Enter number of vertices: 4
Enter the adjacency matrix (use 999999 for no edge):
0 10 999999 30
10 0 50 40
999999 50 0 20
30 40 20 0

Edges in Minimum Spanning Tree:
0 - 1 : 10
2 - 3 : 20
0 - 3 : 30
```
