
// check if array is sorted or not

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     int arr[n]={1,2,3,4,5};
//     bool sorted = true;

//     for(int i=1;i<n;i++){
//         if(arr[i]<arr[i-1]){
//             sorted=false;
//             break;
//         }
//     }
//     if(sorted){
//         cout<<"array is sorted";
//     }else{
//         cout<<"array is not sorted";
//     }
// }


#include<iostream>
using namespace std;
int main(){
    int arr[5]={1,2,3,4,2};
    bool isSorted=true;
    for(int i=1;i<5;i++){
        if(arr[i]>=arr[i-1]){
            isSorted=true;
        }else{
            isSorted=false;
        }
    }
    if(isSorted){
        cout<<"array is sorted";
    }else{
        cout<<"array is not sorted";
    }
}