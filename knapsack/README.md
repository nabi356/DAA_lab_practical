# 0/1 Knapsack Problem

Solves the 0/1 Knapsack optimization problem using bottom-up Dynamic Programming in [`knapsack.cpp`](knapsack.cpp).

## How It Works

- Reads `num_weights` (up to `19`), item weights into `weights[20]`, item values into `values[20]`, and `total_capacity` (up to `99` in `c[20][100]`).
- Initializes base cases `c[0][j] = 0` and `c[i][0] = 0`.
- For each item `i` with weight `wi = weights[i - 1]` and value `vi = values[i - 1]`:
  - If `j < wi`: `c[i][j] = c[i - 1][j]`
  - Otherwise: `c[i][j] = max(c[i - 1][j], vi + c[i - 1][j - wi])`
- Prints `c[num_weights][total_capacity]` as the maximum obtainable value.

## Complexity

- **Time Complexity:** `O(n * W)` where `n` is `num_weights` and `W` is `total_capacity`
- **Space Complexity:** `O(n * W)` for the DP table

## Compile and Run

```bash
g++ knapsack.cpp -o knapsack
./knapsack
```

On Windows:

```powershell
g++ knapsack.cpp -o knapsack.exe
.\knapsack.exe
```

## Sample Input / Output

```text
Enter the number of weights: 3
Enter the weights : 10 20 30
Enter the values : 60 100 120
Enter the total capacity: 50
Maximum value: 220
```
