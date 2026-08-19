#include<iostream>
   using namespace std;
   void binarysearch(int arr[], int n , int target)
   {
       int low=0;
       int high=n-1;
       int found=0;
       while(low<=high){
              int mid=(low+high)/2;
              if(arr[mid]==target){
                cout<<"num found"<<endl;
                found=1;
                break;
              }
              else if(arr[mid]<target){
                low=mid+1;
              }
              else{
                high=mid-1;
              }
            }
         if(found==0){
            cout<<"num not found"<<endl;
         }
        }
        void linearsearch(int arr[], int n , int target)
        {
            int found=0;
            for(int i=0;i<n;i++){
                if(arr[i]==target){
                    cout<<"num found"<<endl;
                    found=1;
                    break;
                }
            }
            if(found==0){
                cout<<"num not found"<<endl;
            }
        }
        int main(){
            int arr[10], n, target;
            cout << "Enter the number of elements: ";
            cin >> n;
            cout << "Enter the elements: ";
            for (int i= 0; i<n; i++) {
                cin >> arr[i];
            }
            cout << "Enter the target element to search: ";
            cin >> target;
            binarysearch(arr, n, target);
            linearsearch(arr, n, target);
        }