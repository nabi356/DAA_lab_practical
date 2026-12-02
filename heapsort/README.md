# Heap Sort

Sorts an integer array (`arr[10]`) in ascending order using a binary Max-Heap in [`heapsort.cpp`](heapsort.cpp).

## How It Works

- **`heapify(int arr[], int n, int i)`:** Iteratively restores the max-heap property down the subtree rooted at index `i` using `left = 2 * i + 1` and `right = 2 * i + 2`.
- **Build Heap:** Runs `heapify` bottom-up from index `n / 2 - 1` down to `0`.
- **Sort Phase:** Repeatedly swaps `arr[0]` (the maximum element) with `arr[i]` from `n - 1` down to `1` and calls `heapify(arr, i, 0)` on the reduced heap.

## Complexity

- **Time Complexity:** `O(n log n)` (Best, Average, and Worst case)
- **Space Complexity:** `O(1)` auxiliary space (in-place)

## Compile and Run

```bash
g++ heapsort.cpp -o heapsort
./heapsort
```

On Windows:

```powershell
g++ heapsort.cpp -o heapsort.exe
.\heapsort.exe
```

## Sample Input / Output

```text
Enter the number of elements: 6
Enter the elements: 12 11 13 5 6 7
Sorted array: 5 6 7 11 12 13 
```
