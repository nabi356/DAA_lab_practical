# Breadth First Search (BFS) and Depth First Search (DFS)

Implements BFS and DFS graph traversals on a 6-vertex (`V = 6`) unweighted graph using an adjacency matrix in [`bfs_dfs.cpp`](bfs_dfs.cpp).

## How It Works

- **Graph Representation:** A fixed `6 x 6` adjacency matrix `adj[V][V]` in `main()` with edges `(0, 1)`, `(0, 2)`, `(1, 3)`, `(1, 4)`, and `(2, 5)`.
- **`bfs(int adj[V][V], int start)`:** Uses an array-based queue `q[V]` with `front` and `rear` indices and a `visited[V]` array to traverse vertices level by level from vertex `0`.
- **`dfs(int adj[V][V], int start)`:** Uses `dfsHelper` recursively with a `visited[V]` array to traverse depth-first from vertex `0`.

## Complexity

- **Time Complexity:** `O(V^2)` (adjacency matrix scan for each vertex)
- **Space Complexity:** `O(V)` (`visited` array, queue, and recursion stack)

## Compile and Run

```bash
g++ bfs_dfs.cpp -o bfs_dfs
./bfs_dfs
```

On Windows:

```powershell
g++ bfs_dfs.cpp -o bfs_dfs.exe
.\bfs_dfs.exe
```

## Sample Output

```text
BFS: 0 1 2 3 4 5 
DFS: 0 1 3 4 2 5 
```
