
//count no of digits

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int count=0;
    while(n>0){
        n=n/10;
        count++;
    }
    cout<<count;
}














//revrse a number

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int rev=0;
    while(n>0){  
        rev=(rev*10)+(n%10);
        n=n/10;
    }
    cout<<rev;
}















//check palindrome

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int rev=0; 
    int origNum=n;
    while(n>0){
        rev=(rev*10)+(n%10);
        n=n/10;
    }
    if(rev==origNum){
        cout<<"palindrome";
    }else{
        cout<<"not a palindrome";
    }
}














//armstrong number

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int sum=0;
    int origNum=n;
    while(n>0){
        sum=sum+((n%10)*(n%10)*(n%10));
        n=n/10;
    }
    if(sum==origNum){
        cout<<"armstrong";
    }else{
        cout<<"not an armstrong";
    }
}













// pair of all divisors

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        if(n%i==0){
            cout<<i<<" ";
        }else{
            continue; //break use isliye nahi kiya kyunki firr 5 par vo ruk jata
        }
    }
}
















// GCD- greatest common divisor
// HCF- highest common factor


// (9,12)---> 9 = 1,3,9
// (9,12)---> 12 = 1,2,3,4,6,12 
// so highest common in these two is 3


// eqclidean algorithm
// gcd(a,b)==gcd(a%b,b)
// if one of them becomes 0 then other is the gcd



#include<iostream>
using namespace std;
int main(){
    int a;
    cin>>a;
    int b;
    cin>>b;
    while((a>0)&&(b>0)){
        if(a>b){
            a=a%b;
        }else{
            b=b%a;
        }
    }
    if(a==0){
        cout<<b;
    }else if(b==0){
        cout<< a;
    }
}