# Matrix Chain Multiplication

Finds the minimum scalar multiplication cost, optimal split points, and total number of optimal parenthesizations for a chain of matrices in [`matrix_multiplication.cpp`](matrix_multiplication.cpp).

## How It Works

- Accepts `numberOfMatrices` (validated between `1` and `maximumMatrices = 20`) and `numberOfMatrices + 1` positive matrix dimensions in `dimensions[]`.
- Computes three DP tables across increasing chain lengths (`chainLength` from `2` to `numberOfMatrices`):
  1. `minimumCost[i][j]`: Minimum scalar multiplications for `A_i ... A_j`.
  2. `bestSplit[i][j]`: Split index `split` achieving `minimumCost[i][j]`.
  3. `optimalWays[i][j]`: Number of distinct optimal parenthesizations (`optimalWays[i][i] = 1`, summed whenever `cost == minimumCost[first][last]`).
- Displays all three tables formatted with `setw(8)` and prints the minimum total cost and count of optimal solutions.

## Complexity

- **Time Complexity:** `O(n^3)` where `n` is the number of matrices
- **Space Complexity:** `O(n^2)` for the DP tables

## Compile and Run

```bash
g++ matrix_multiplication.cpp -o matrix_multiplication
./matrix_multiplication
```

On Windows:

```powershell
g++ matrix_multiplication.cpp -o matrix_multiplication.exe
.\matrix_multiplication.exe
```

## Sample Input / Output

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
