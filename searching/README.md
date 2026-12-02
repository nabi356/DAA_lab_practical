# Linear Search and Binary Search

Implements both `linearsearch` and `binarysearch` on an integer array (`arr[10]`) in [`searching.cpp`](searching.cpp).

## How It Works

- **`binarysearch(int arr[], int n, int target)`:** Uses `low` and `high` indices, computes `mid = (low + high) / 2`, and halves the search range after each comparison. Input elements must be sorted in ascending order for binary search to work correctly.
- **`linearsearch(int arr[], int n, int target)`:** Scans the array sequentially from index `0` to `n - 1` until `target` is matched.
- Both functions print `num found` or `num not found`.

## Complexity

| Algorithm | Best Case | Average / Worst Case | Auxiliary Space |
|-----------|-----------|----------------------|-----------------|
| Linear Search | `O(1)` | `O(n)` | `O(1)` |
| Binary Search | `O(1)` | `O(log n)` | `O(1)` |

## Compile and Run

```bash
g++ searching.cpp -o searching
./searching
```

On Windows:

```powershell
g++ searching.cpp -o searching.exe
.\searching.exe
```

## Sample Input / Output

```text
Enter the number of elements: 5
Enter the elements: 10 20 30 40 50
Enter the target element to search: 30
num found
num found
```
