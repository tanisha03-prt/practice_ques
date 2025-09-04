

// // in this we will select the minimums and swap them

// #include<iostream>
// using namespace std;
// void selection_sort(int arr[], int n){
//     for(int i=0;i<=n-2;i++){
//         int mini = i;
//         for(int j=i;j<=n-i;j++){
//             if(arr[j]<arr[mini]){
//                 mini=j;
//             }
//         }
//     int temp=arr[mini];
//     arr[mini]=arr[i];
//     arr[i]=temp;
//     }
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     selection_sort(arr,n);
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }











 // get the minimum at the first and who so ever is at the first, replace is with first place

 



 #include <iostream>
using namespace std;

int main() {
    int arr[] = {5, 3, 8, 1};
    int n = 4;

    for (int i = 0; i <= n - 2; i++) {   // outer loop
        int mini = i;                    // assume current index is min
        for (int j = i + 1; j < n; j++) { // find actual min in rest of array
            if (arr[j] < arr[mini]) {
                mini = j;  // update index of min
            }
        }
        // swap smallest found with arr[i]
        int temp = arr[i];
        arr[i] = arr[mini];
        arr[mini] = temp;
    }

    // print sorted array
    for (int k = 0; k < n; k++) {
        cout << arr[k] << " ";
    }
    return 0;
}


