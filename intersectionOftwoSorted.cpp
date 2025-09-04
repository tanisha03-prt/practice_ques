#include<iostream>
#include<vector>
using namespace std;

vector<int> intersection(vector<int>& a, vector<int>& b){
    vector<int> result;
    int i=0; j=0;
    int n=a.size();
    int m=b.size();
    while(i<n && j<m){
        if(a[i]<b[j]){
            i++;
        }
        else if(b[j]<a[i]){
            j++;
        }
        else{
            result.push_back(a[i]);
            i++;
            j++;
        }
    }
    return result;
}

int main(){
    vector<int> arr1={1,2,2,3,4,5,6};
    vector<int> arr2={2,2,3,5,7};
    vector<int> ans=intersection(arr1,arr2);

    for(int x: ans){
        cout<<x<<" ";
    }
    cout<<endl;
}