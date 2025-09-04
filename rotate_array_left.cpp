#include<iostream>
using namespace std;
int main(){
    int arr[4]={3,4,5,7};
    int n=4;
    int temp=arr[0];
    for(int i=0;i<n;i++){
        arr[i-1]=arr[i];
    }
    arr[n-1]=temp;
    cout<<arr[n]<<" ";
}