# Sorting Algorithms (Bubble, Selection, Insertion)

Implements Bubble Sort, Selection Sort, and Insertion Sort on an integer array (`arr[10]`) in [`sortings.cpp`](sortings.cpp).

## How It Works

1. **`bubbleSort(int arr[], int n)`:** Compares adjacent elements `arr[j]` and `arr[j + 1]` and swaps them if out of order.
2. **`selectionSort(int arr[], int n)`:** Finds `minIndex` in the unsorted portion `[i + 1, n - 1]` and swaps it with `arr[i]` when needed.
3. **`insertionsort(int arr[], int n)`:** Picks `key = arr[i]` and shifts elements greater than `key` one position to the right before inserting `key`.

All three functions are called in sequence on `arr` in `main()`.

## Complexity

| Algorithm | Best Case | Average Case | Worst Case | Auxiliary Space |
|-----------|-----------|--------------|------------|-----------------|
| Bubble Sort | `O(n^2)` | `O(n^2)` | `O(n^2)` | `O(1)` |
| Selection Sort | `O(n^2)` | `O(n^2)` | `O(n^2)` | `O(1)` |
| Insertion Sort | `O(n)` | `O(n^2)` | `O(n^2)` | `O(1)` |

## Compile and Run

```bash
g++ sortings.cpp -o sortings
./sortings
```

On Windows:

```powershell
g++ sortings.cpp -o sortings.exe
.\sortings.exe
```

## Sample Input / Output

```text
Enter the number of elements: 5
Enter the elements: 64 34 25 12 22
bubble Sorted array: 12 22 25 34 64 
selection Sorted array: 12 22 25 34 64 
insertion Sorted array: 12 22 25 34 64 
```
