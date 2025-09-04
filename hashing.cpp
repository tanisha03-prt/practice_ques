



#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"no of elements in array ";
    cin>>n;
    int arr[n];
    cout<<"enter the elements ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    // percompute
    int hash[13]={0};
    for(int i=0;i<n;i++){
        hash[arr[i]] += 1;
    }
    int q;
    cout<<"enter the queries ";
    cin>>q;
    while(q--){
        int number;
        cin>>number;
        //fetch
        cout<<hash[number]<<endl;
    }
    return 0;

}