# Prim's Algorithm (Minimum Spanning Tree)

Finds a Minimum Spanning Tree connecting stations with minimum total distance using Prim's greedy algorithm in [`prims.cpp`](prims.cpp).

## How It Works

- Reads the number of `stations` and `distances` (edges), then populates the undirected adjacency matrix `graph[100][100]` (initialized to `100` for missing edges).
- Starts from station `0` (`selected[0] = 1`).
- Repeats until `stations - 1` edges are added: scans all `(i, j)` pairs where `selected[i] == 1` and `selected[j] == 0` to pick the edge with the smallest `graph[i][j]`, marks `selected[y] = 1`, and adds its weight to `total_cost`.
- Prints every selected edge and the `Total Minimum Distance`.

## Complexity

- **Time Complexity:** `O(V^3)` where `V` is the number of stations
- **Space Complexity:** `O(V^2)` for `graph` (`O(V)` for `selected`)

## Compile and Run

```bash
g++ prims.cpp -o prims
./prims
```

On Windows:

```powershell
g++ prims.cpp -o prims.exe
.\prims.exe
```

## Sample Input / Output

```text
Enter stations , Distances  : 4 5
0 1 10
0 3 30
1 2 50
1 3 40
2 3 20

Minimum Spanning Tree Edges:
Station - Station : Distance
0 - 1 : 10
0 - 3 : 30
3 - 2 : 20
Total Minimum Distance: 60
```
