# Factorial using Recursion

Computes the factorial of a non-negative integer `n` recursively in [`facr_recurrse.cpp`](facr_recurrse.cpp).

## How It Works

The `factorial(int n)` function uses direct recursion:
- **Base case:** Returns `1` when `n == 0` or `n == 1`.
- **Recursive step:** Returns `n * factorial(n - 1)`.

## Complexity

- **Time Complexity:** `O(n)`
- **Space Complexity:** `O(n)` (recursion call stack)

## Compile and Run

```bash
g++ facr_recurrse.cpp -o facr_recurrse
./facr_recurrse
```

On Windows:

```powershell
g++ facr_recurrse.cpp -o facr_recurrse.exe
.\facr_recurrse.exe
```

## Sample Input / Output

```text
Enter a number : 5
Factorial of 5 is 120
```
