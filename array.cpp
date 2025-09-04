#include<iostream>
using namespace std;
int main(){
    int arr[6]={1,2,4,7,7,5};
    int largest=arr[0];
    for(int i=0;i<6;i++){
        if(arr[i]>largest){
            largest=arr[i];
        }
    }
    int sec_largest=-1;
    for(int i=0;i<n;i++){
        if((arr[i]>sec_largest)&&(arr[i]!=largest)){
            sec_largest=arr[i];
        }
        cout<<sec_largest;
    }
}