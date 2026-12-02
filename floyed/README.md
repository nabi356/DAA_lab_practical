# Floyd-Warshall Algorithm (All-Pairs Shortest Path)

Computes shortest paths between all pairs of vertices in a weighted graph using Dynamic Programming in [`floyed.cpp`](floyed.cpp).

## How It Works

- Reads vertex count `V` and the `V x V` matrix `dist[100][100]`, using `INF = 99` for no direct edge and `0` on the diagonal.
- Runs three nested loops (`k`, `i`, `j` from `0` to `V - 1`) and updates `dist[i][j] = dist[i][k] + dist[k][j]` whenever path `i -> k -> j` is shorter than the current `dist[i][j]`.
- Prints the final shortest-distance matrix, replacing values equal to `INF` (`99`) with `INF`.

## Complexity

- **Time Complexity:** `O(V^3)`
- **Space Complexity:** `O(V^2)` for the `dist` matrix

## Compile and Run

```bash
g++ floyed.cpp -o floyed
./floyed
```

On Windows:

```powershell
g++ floyed.cpp -o floyed.exe
.\floyed.exe
```

## Sample Input / Output

```text
Enter number of vertices: 4
Enter the adjacency matrix (use 99 for no edge, 0 for self):
0 5 99 10
99 0 3 99
99 99 0 1
99 99 99 0

Shortest distance matrix:
0	5	8	9	
INF	0	3	4	
INF	INF	0	1	
INF	INF	INF	0	
```
