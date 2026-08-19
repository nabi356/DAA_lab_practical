#include<iostream>
using namespace std;

void heapify(int arr[], int n, int i)
{
    int root = i; 
    int left = 2 * i + 1; 
    int right = 2 * i + 2; 
    
    while(left < n) 
    {
        if (right < n && arr[right] > arr[left]) 
            left = right; 
        
        if (arr[root] >= arr[left]) 
            break; 
        
        swap(arr[root], arr[left]); 
        root = left; 
        left = 2 * root + 1; 
        right = 2 * root + 2; 
    }
}

int main()
{
    int arr[10], n;
    cout << "Enter the number of elements: ";
    cin >> n;
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    for (int i = n / 2 - 1; i >= 0; i--){
        heapify(arr, n, i);
    }
    
    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
    
    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    return 0;
}