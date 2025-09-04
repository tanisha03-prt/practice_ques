
// brute force approach


// #include<iostream>
// using namespace std;
// int main(){
//     int arr[10]={1,0,2,3,2,0,0,4,5,1};
//     int temp[];
//     for(int i=0;i<n;i++){
//         if(arr[i]!=0){
//             temp.add(arr[i]);
//         }
//     }
//     for(int i=0;i<temp.size();i++){
//         arr[i]=temp[i];
//     }
//     for(int i=temp.size();i<n;i++){
//         arr[i]=0;
//     }
//     cout<<arr[i]<<" ";
// }







// two pointer approach



#include<iostream>
using namespace std;
int main(){
    int arr[5]={1,0,2,3,0};
    int j=-1;
    for(int i=0;i<5;i++){
        if(arr[i]==0){
            i=j;
            break;
        }
    }
    if(j==-1){
        for(int i=0;i<5;i++){
            cout<<arr[i]<<" ";
            return 0;
        }
    }
    for(int i=j+1;i<5;i++){
        if(arr[i]!=0){
            swap(arr[i],arr[j]);
            j++;
        }
    }
    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}
