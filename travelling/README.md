# Travelling Salesman Problem (TSP)

Finds the minimum-cost Hamiltonian cycle visiting every city once and returning to city `0` using backtracking in [`travelling.cpp`](travelling.cpp).

## How It Works

- Reads the number of cities `V` (up to `20`) and the `V x V` matrix `cost[20][20]`, where `0` indicates no direct path or the same city.
- Starts at city `0` (`visited[0] = true`) and calls `tsp(0, 1, 0)`.
- `tsp(int curr_city, int count, int curr_cost)` tries every unvisited city `next_city` with `cost[curr_city][next_city] > 0`, recurses, and resets `visited[next_city] = false` on backtrack.
- When `count == V` and `cost[curr_city][0] > 0`, updates `min_cost` (initialized to `INF = 100`) if a lower tour cost is found.

## Complexity

- **Time Complexity:** `O(V!)` in the worst case due to exploring permutations of cities
- **Space Complexity:** `O(V^2)` for `cost` (`O(V)` for `visited` and recursion call stack)

## Compile and Run

```bash
g++ travelling.cpp -o travelling
./travelling
```

On Windows:

```powershell
g++ travelling.cpp -o travelling.exe
.\travelling.exe
```

## Sample Input / Output

```text
Enter number of cities: 4
Enter the cost matrix (0 if no direct path or same city):
0 10 15 20
10 0 35 25
15 35 0 30
20 25 30 0

Minimum Travelling Salesman Tour Cost: 80
```
