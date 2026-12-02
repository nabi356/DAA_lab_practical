# Design and Analysis of Algorithms (DAA) Lab

Practical implementations of core algorithms covered in the Design and Analysis of Algorithms (DAA) course, written in C++. Each program is organized in its own folder alongside a dedicated README.

## List of Programs

| S.No. | Folder / Code | Documentation | Algorithm / Topic | Method / Technique | Time Complexity | Auxiliary Space |
|-------|---------------|---------------|-------------------|-------------------|-----------------|-----------------|
| 1 | [`facr_recurrse.cpp`](facr_recurrse/facr_recurrse.cpp) | [README](facr_recurrse/README.md) | Factorial of a Number | Recursion | O(n) | O(n) |
| 2 | [`searching.cpp`](searching/searching.cpp) | [README](searching/README.md) | Linear Search & Binary Search | Iterative / Divide & Conquer | Linear: O(n)<br>Binary: O(log n) | O(1) |
| 3 | [`sortings.cpp`](sortings/sortings.cpp) | [README](sortings/README.md) | Bubble, Selection & Insertion Sort | Comparison Sorts | O(n^2) | O(1) |
| 4 | [`heapsort.cpp`](heapsort/heapsort.cpp) | [README](heapsort/README.md) | Heap Sort | Max-Heap | O(n log n) | O(1) |
| 5 | [`bfs_dfs.cpp`](bfs_dfs/bfs_dfs.cpp) | [README](bfs_dfs/README.md) | Breadth First Search & Depth First Search | Queue (BFS) / Recursion (DFS) | O(V^2) | O(V) |
| 6 | [`coinchange.cpp`](coinchange/coinchange.cpp) | [README](coinchange/README.md) | Coin Change Problem | Dynamic Programming (Tabulation) | O(n * total_price) | O(n * total_price) |
| 7 | [`knapsack.cpp`](knapsack/knapsack.cpp) | [README](knapsack/README.md) | 0/1 Knapsack Problem | Dynamic Programming (Tabulation) | O(n * W) | O(n * W) |
| 8 | [`matrix_multiplication.cpp`](matrix_multiplication/matrix_multiplication.cpp) | [README](matrix_multiplication/README.md) | Matrix Chain Multiplication | Dynamic Programming (Tabulation) | O(n^3) | O(n^2) |
| 9 | [`kruskals.cpp`](kruskals/kruskals.cpp) | [README](kruskals/README.md) | Minimum Spanning Tree (Kruskal's) | Greedy / Disjoint Set Union | O(V^3) | O(V^2) |
| 10 | [`prims.cpp`](prims/prims.cpp) | [README](prims/README.md) | Minimum Spanning Tree (Prim's) | Greedy Algorithm | O(V^3) | O(V^2) |
| 11 | [`floyed.cpp`](floyed/floyed.cpp) | [README](floyed/README.md) | All-Pairs Shortest Path (Floyd-Warshall) | Dynamic Programming | O(V^3) | O(V^2) |
| 12 | [`travelling.cpp`](travelling/travelling.cpp) | [README](travelling/README.md) | Travelling Salesman Problem (TSP) | Backtracking | O(V!) | O(V^2) |

---

## Compilation and Execution

All programs are written in standard C++ and can be compiled using `g++` from inside each program's folder:

```bash
cd folder_name

# Compilation
g++ filename.cpp -o filename

# Execution (Linux / macOS)
./filename

# Execution (Windows PowerShell / CMD)
.\filename.exe
```

---

## Detailed Program Descriptions

### 1. Factorial using Recursion ([`facr_recurrse/facr_recurrse.cpp`](facr_recurrse/facr_recurrse.cpp))

Calculates the factorial of an integer `n` using recursive descent. See [`facr_recurrse/README.md`](facr_recurrse/README.md) for standalone notes.

- **Base Case:** If `n == 0` or `n == 1`, return 1.
- **Recursive Step:** Return `n * factorial(n - 1)`.

#### Complexity
- **Time Complexity:** O(n)
- **Space Complexity:** O(n) auxiliary stack space due to recursive calls

#### Sample Run
```text
Enter a number : 5
Factorial of 5 is 120
```

---

### 2. Linear Search and Binary Search ([`searching/searching.cpp`](searching/searching.cpp))

Implements both linear search and binary search on an integer array. See [`searching/README.md`](searching/README.md) for standalone notes.

- **Binary Search:** Uses `low` and `high` pointers, calculates `mid = (low + high) / 2`, and halves the search space at each comparison. *Note: Input elements must be entered in sorted order for binary search.*
- **Linear Search:** Iterates through the array sequentially from index `0` to `n - 1` until the target is found.

#### Complexity
- **Linear Search:**
  - Best Case: O(1)
  - Average / Worst Case: O(n)
  - Space Complexity: O(1)
- **Binary Search:**
  - Best Case: O(1)
  - Average / Worst Case: O(log n)
  - Space Complexity: O(1)

#### Sample Run
```text
Enter the number of elements: 5
Enter the elements: 10 20 30 40 50
Enter the target element to search: 30
num found
num found
```

---

### 3. Sorting Algorithms ([`sortings/sortings.cpp`](sortings/sortings.cpp))

Demonstrates three fundamental O(n^2) comparison-based sorting algorithms on the same input array. See [`sortings/README.md`](sortings/README.md) for standalone notes.

1. **Bubble Sort:** Repeatedly steps through the list, compares adjacent elements, and swaps them if they are in the wrong order.
2. **Selection Sort:** Divides the array into sorted and unsorted subarrays; repeatedly finds the minimum element in the unsorted subarray and swaps it into place.
3. **Insertion Sort:** Builds the sorted array one element at a time by picking the next element and shifting larger elements to the right.

#### Complexity
- **Bubble Sort:** O(n^2) comparisons and swaps; O(1) space.
- **Selection Sort:** O(n^2) comparisons, O(n) swaps; O(1) space.
- **Insertion Sort:** O(n) best case (already sorted), O(n^2) worst/average case; O(1) space.

#### Sample Run
```text
Enter the number of elements: 5
Enter the elements: 64 34 25 12 22
bubble Sorted array: 12 22 25 34 64 
selection Sorted array: 12 22 25 34 64 
insertion Sorted array: 12 22 25 34 64 
```

---

### 4. Heap Sort ([`heapsort/heapsort.cpp`](heapsort/heapsort.cpp))

Sorts an array in ascending order using a binary Max-Heap. See [`heapsort/README.md`](heapsort/README.md) for standalone notes.

- **`heapify` Function:** Iterative procedure that enforces the max-heap property for a subtree rooted at index `i`.
- **Phase 1 (Heap Construction):** Converts the input array into a max-heap in bottom-up manner starting from index `(n / 2) - 1` down to `0`.
- **Phase 2 (Sorting):** Swaps the maximum element at `arr[0]` with the current last element `arr[i]`, shrinks the heap range by 1, and restores the heap property at the root.

#### Complexity
- **Time Complexity:** O(n log n) in all cases (Best, Average, Worst)
- **Space Complexity:** O(1) auxiliary space (in-place)

#### Sample Run
```text
Enter the number of elements: 6
Enter the elements: 12 11 13 5 6 7
Sorted array: 5 6 7 11 12 13 
```

---

### 5. Breadth First Search and Depth First Search ([`bfs_dfs/bfs_dfs.cpp`](bfs_dfs/bfs_dfs.cpp))

Performs BFS and DFS traversals on a graph with 6 vertices (`V = 6`) represented using an adjacency matrix. See [`bfs_dfs/README.md`](bfs_dfs/README.md) for standalone notes.

- **BFS:** Uses a manual array-based queue (`q[V]` with `front` and `rear` pointers). Explores vertices level-by-level starting from vertex `0`.
- **DFS:** Uses a recursive helper function (`dfsHelper`) with a `visited` boolean array to traverse depth-first starting from vertex `0`.

#### Graph Structure
Predefined unweighted adjacency matrix:
- Vertices: `0, 1, 2, 3, 4, 5`
- Edges: `(0, 1)`, `(0, 2)`, `(1, 3)`, `(1, 4)`, `(2, 5)`

#### Complexity
- **Time Complexity:** O(V^2) for adjacency matrix representation
- **Space Complexity:** O(V) for visited array, queue, and recursion call stack

#### Sample Run
```text
BFS: 0 1 2 3 4 5 
DFS: 0 1 3 4 2 5 
```

---

### 6. Coin Change Problem ([`coinchange/coinchange.cpp`](coinchange/coinchange.cpp))

Finds the minimum number of coins required to make a given total amount using Dynamic Programming (Bottom-Up Tabulation). See [`coinchange/README.md`](coinchange/README.md) for standalone notes.

- **DP Table:** `c[i][j]` represents the minimum number of coins needed to make amount `j` using the first `i` coin denominations.
- **Recurrence:**
  - Base: `c[i][0] = 0`
  - If `j < di`: `c[i][j] = c[i - 1][j]`
  - Else: `c[i][j] = min(c[i - 1][j], 1 + c[i][j - di])`
- Prints `-1` if the target amount cannot be formed.

#### Complexity
- **Time Complexity:** O(num_coins * total_price)
- **Space Complexity:** O(num_coins * total_price) for the 2D DP matrix

#### Sample Run
```text
Enter the number of coins: 3
Enter available coins : 1 2 5
Enter the total price: 11
3
```

---

### 7. 0/1 Knapsack Problem ([`knapsack/knapsack.cpp`](knapsack/knapsack.cpp))

Solves the classic 0/1 Knapsack problem where items cannot be divided. See [`knapsack/README.md`](knapsack/README.md) for standalone notes.

- **Inputs:** Number of items, arrays for item weights and item values, and maximum knapsack capacity.
- **DP Table:** `c[i][j]` represents the maximum profit obtainable using a subset of the first `i` items with total weight at most `j`.
- **Recurrence:**
  - If `j < weights[i - 1]`: `c[i][j] = c[i - 1][j]`
  - Else: `c[i][j] = max(c[i - 1][j], values[i - 1] + c[i - 1][j - weights[i - 1]])`

#### Complexity
- **Time Complexity:** O(n * W) where `n` is the number of items and `W` is the knapsack capacity
- **Space Complexity:** O(n * W) for the DP table

#### Sample Run
```text
Enter the number of weights: 3
Enter the weights : 10 20 30
Enter the values : 60 100 120
Enter the total capacity: 50
Maximum value: 220
```

---

### 8. Matrix Chain Multiplication ([`matrix_multiplication/matrix_multiplication.cpp`](matrix_multiplication/matrix_multiplication.cpp))

Determines the optimal parenthesization of a chain of matrix multiplications to minimize scalar multiplications. See [`matrix_multiplication/README.md`](matrix_multiplication/README.md) for standalone notes.

- Computes three DP tables:
  1. `minimumCost[i][j]`: Minimum scalar multiplications needed to compute matrix product `A_i ... A_j`.
  2. `bestSplit[i][j]`: Optimal split index `k` that yields the minimum cost.
  3. `optimalWays[i][j]`: Total number of distinct parenthesizations that achieve the optimal cost.
- Prints all three matrices formatted in tabular columns along with the total minimum cost and count of optimal solutions.

#### Complexity
- **Time Complexity:** O(n^3) where `n` is the number of matrices
- **Space Complexity:** O(n^2) for DP storage tables

#### Sample Run
```text
How many matrices? 3
Enter the dimensions in order (4 numbers): 10 30 5 60

Minimum multiplication cost for each matrix range:
       0    1500    4500
       -       0    9000
       -       -       0

Best split index for each matrix range:
       -       1       2
       -       -       2
       -       -       -

Number of optimal ways for each matrix range:
       1       1       1
       -       1       1
       -       -       1

Minimum total cost: 4500
Total number of optimal solutions: 1
```

---

### 9. Kruskal's Algorithm for Minimum Spanning Tree ([`kruskals/kruskals.cpp`](kruskals/kruskals.cpp))

Finds the Minimum Spanning Tree (MST) of a weighted undirected graph using Kruskal's greedy approach. See [`kruskals/README.md`](kruskals/README.md) for standalone notes.

- Uses Disjoint Set Union (DSU) with `parent_node[100]`, `findParent`, and `unionNodes`.
- The graph is provided as an adjacency matrix with `999999` representing infinity / no edge.
- At each iteration, scans the matrix for the minimum weight edge `(u, v)` whose endpoints belong to different connected components, merges their components, and includes the edge in the MST until `V - 1` edges are added.

#### Complexity
- **Time Complexity:** O(V^3) with adjacency matrix linear search
- **Space Complexity:** O(V^2) for the adjacency matrix + O(V) for the parent array

#### Sample Run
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

---

### 10. Prim's Algorithm for Minimum Spanning Tree ([`prims/prims.cpp`](prims/prims.cpp))

Finds the Minimum Spanning Tree representing a network connecting stations with minimum total distance using Prim's greedy algorithm. See [`prims/README.md`](prims/README.md) for standalone notes.

- Starts with station `0` in the MST (`selected[0] = 1`).
- Repeatedly searches for the minimum-weight edge connecting any already selected station to an unselected station.
- Updates the total distance and marks the destination station as selected until all stations are connected (`no_edge == stations - 1`).

#### Complexity
- **Time Complexity:** O(V^3) based on the adjacency matrix iteration
- **Space Complexity:** O(V^2) for the adjacency matrix + O(V) for the selected array

#### Sample Run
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

---

### 11. Floyd-Warshall Algorithm ([`floyed/floyed.cpp`](floyed/floyed.cpp))

Finds the shortest path distances between every pair of vertices in a weighted directed or undirected graph using Dynamic Programming. See [`floyed/README.md`](floyed/README.md) for standalone notes.

- Uses `INF = 99` to represent the absence of a direct edge between vertices.
- Iteratively considers each vertex `k` (`0` to `V - 1`) as an intermediate vertex and updates `dist[i][j]` whenever `dist[i][k] + dist[k][j] < dist[i][j]`.
- Prints the final shortest-distance matrix, displaying `INF` for unreachable pairs.

#### Complexity
- **Time Complexity:** O(V^3)
- **Space Complexity:** O(V^2) for the distance matrix

#### Sample Run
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

---

### 12. Travelling Salesman Problem ([`travelling/travelling.cpp`](travelling/travelling.cpp))

Finds the minimum-cost Hamiltonian cycle visiting every city exactly once and returning to the starting city using Backtracking. See [`travelling/README.md`](travelling/README.md) for standalone notes.

- Starts the tour at city `0` (`visited[0] = true`) and tracks the running path length with `count` and `curr_cost`.
- Explores all unvisited cities with a valid edge (`cost[curr_city][next_city] > 0`) and backtracks by unmarking `visited[next_city]`.
- When all `V` cities have been visited (`count == V`) and a return edge to city `0` exists, updates `min_cost` (initialized to `INF = 100`).

#### Complexity
- **Time Complexity:** O(V!) in the worst case due to exploring permutations of cities
- **Space Complexity:** O(V^2) for the cost matrix + O(V) for the `visited` array and recursion stack

#### Sample Run
```text
Enter number of cities: 4
Enter the cost matrix (0 if no direct path or same city):
0 10 15 20
10 0 35 25
15 35 0 30
20 25 30 0

Minimum Travelling Salesman Tour Cost: 80
```
