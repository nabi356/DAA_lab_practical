# Coin Change Problem (Minimum Coins)

Finds the minimum number of coins required to make a given `total_price` using bottom-up Dynamic Programming in [`coinchange.cpp`](coinchange.cpp).

## How It Works

- Reads `num_coins` (up to `20`), the denominations into `coins[20]`, and `total_price` (up to `99` in `c[20][100]`).
- Initializes the DP table `c` with `100000` (representing impossible states), with `c[i][0] = 0`.
- For each coin `di = coins[i - 1]` and amount `j`:
  - If `i == 1` and `j >= di`: `c[i][j] = 1 + c[i][j - di]`
  - If `j < di`: `c[i][j] = c[i - 1][j]`
  - Otherwise: `c[i][j] = min(c[i - 1][j], 1 + c[i][j - di])`
- Prints `-1` if `c[num_coins][total_price] >= 100000`, otherwise prints the minimum coin count.

## Complexity

- **Time Complexity:** `O(num_coins * total_price)`
- **Space Complexity:** `O(num_coins * total_price)` for the 2D DP table

## Compile and Run

```bash
g++ coinchange.cpp -o coinchange
./coinchange
```

On Windows:

```powershell
g++ coinchange.cpp -o coinchange.exe
.\coinchange.exe
```

## Sample Input / Output

```text
Enter the number of coins: 3
Enter available coins : 1 2 5
Enter the total price: 11
3
```
