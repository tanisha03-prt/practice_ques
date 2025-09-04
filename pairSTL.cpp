#include<iostream>
using namespace std;


void explainPair(){
    pair<int , int>p={5,7};
    cout<<p.first<<" "<<p.second;
    pair<int,pair<int,int>>p={6,{9,2}};
    cout<<p.first<<" "<<p.second.second<<" "<<p.second.first;
    pair<int,int> arr[]={{1,2},{6,8},{4,5}};
    cout<<arr[1].second;
}