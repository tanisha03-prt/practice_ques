
#include<iostream>
using namespace std;
int main(){
    int arr[4]={3,56,8,2};
    int max=arr[0];
    int sec_lar=-1;
    for(int i=1;i<4;i++){
        if(arr[i]>max){
            sec_lar=max;
            max=arr[i];
        }
        else if((arr[i]< max) && (arr[i]>sec_lar )){
            sec_lar=arr[i];
        }
    }
    cout<<sec_lar;
}







// #include<iostream>
// using namespace std;
// int main(){
//     int arr[5]={2,3,4,5,8};
//     int largest=arr[0];
//     for(int i=0;i<5;i++){
//         if(arr[i]>largest){
//             largest=arr[i];
//         }
//     }
//     int sec_largest=-1;
//     for(int j=0;j<5;j++){
//         if((arr[j]>sec_largest)&&(arr[j]!=largest)){
//             sec_largest=arr[j];
//         }
//     }
//     cout<<sec_largest;
// }













#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int largest=arr[0];
    int sec_largest=-1001;
    for(int i=1;i<n;i++){
        if(arr[i]>largest){
            sec_largest=largest;
            largest=arr[i];
        }else if((arr[i]<largest)&&(arr[i]>sec_largest)){
            sec_largest=arr[i];
        }
    }
    if(sec_largest==-1001){
        cout<<0;
    }else{
        cout<<sec_largest;
    }
}