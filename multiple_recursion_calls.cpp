
// fibonacci

// 0 1 1 2 3 5 8 13 21 34 ....

// f(0) --> 0
// f(2) --> 1
// f(3) --> 2
// f(5)=f(4)+f(3)
// f(n)=f(n-1)+f(n-2)



#include<iostream>
using namespace std;

int fibonacci(int n){
    if(n<=1){
        return n;
    }else{
        return fibonacci(n-1)+fibonacci(n-2);
    }
}
int main(){
    int n;
    cin>>n;
    cout<<fibonacci(n);
}