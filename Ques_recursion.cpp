

sum of first n numbers

#include<iostream>
using namespace std;
int sum(int n){
    if(n==0){
        return 0;
    }else{
        return n + sum(n-1);
    }
}
int main(){
    int n;
    cin>>n;
    cout<<sum(n);
}





















print numbers from 1 to n

#include<iostream>
using namespace std;
int printNums(int i, int n){
    if(i>n){
        return 0;
    }else{
        cout<<i;
        return printNums(i+1,n);
    }
}
int main(){
    int n;
    cin>>n;
    printNums(1,n);
}






















factorial

#include<iostream>
using namespace std;
int fact(int n){
    if(n==0){
        return 1;
    }else{
        return n*fact(n-1);
    }
}
int main(){
    int n;
    cin>>n;
    cout<<fact(n);
}










sum of digits of a number

#include<iostream>
using namespace std;
int sumDigits(int n){
    if(n<=0){
        return 0;
    }else{
        return (n%10)+sumDigits(n/10);
    }
}
int main(){
    int n;
    cin>>n;
    cout<<sumDigits(n);
}



























reverse an array

#include<iostream>
using namespace std;
void f(int i, int arr[], int n){
    if(i >= n / 2){
        return;
    } else {
        swap(arr[i], arr[n - i - 1]);
        f(i + 1, arr, n);
    }
}
int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    f(0, arr, n);  
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    return 0;
}
















count the digits of a number

#include<iostream>
using namespace std;
int countDigits(int n){
    if(n==0){
        return 0;
    }else{
        return 1+ countDigits(n/10);
    }
}
int main(){
    int n;
    cin>>n;
    if(n==0){
        cout<<1;
    }else{
        cout<<countDigits(n);
    }
}























reverse a number

#include<iostream>
using namespace std;

int reverse(int n, int rev=0){
    if(n==0){
        return rev;
    }else{
        return reverse(n/10, rev*10 + n%10);
    }
}
int main(){
    int n;
    cin>>n;
    cout<<reverse(n);
    return 0;
}





















check if a string is palindrome or not

palindrome means string on reversal reach the same


#include<iostream>
using namespace std;
bool f(int i, string &s){
    if(i>=s.size()/2){
        return false;
    }if(s[i]!=s[s.size()-i-1]){
        return false;
    }
    return f(i+1,s);
}
int main(){
    string s="madam";
    cout<< f(0,s);
    return 0;
}













print numbers from n to 1

#include<iostream>
using namespace std;
void printNum(int n){
    if(n==0){
        return; // stop when n becomes zero
    }else{
        cout<< n;
        printNum(n-1);
    }
}
int main(){
    int n;
    cin>>n;
    printNum(n);
    return 0;
}














print numbers from 1 to n

#include<iostream>
using namespace std;
void Num(int i, int n){
    if(i>n){
        return;
    }else{
        cout<<i<<" ";
        Num(i+1,n);
    }
}
int main(){
    int n;
    cin>>n;
    Num(1,n);
    return 0;
}












print numbers from n to 1

#include<iostream>
using namespace std;
void Num(int n, int i){
    if(i<1){
        return;
    }else{
        cout<<i;
        return Num(n,i-1);
    }
}
int main(){
    int n;
    cin>>n;
    Num(n,n);
}

















print names 5 times

#include<iostream>
using namespace std;
void Names(int n){
    if(n<1){
        return;
    }else{
        cout<<"tanisha"<<" ";
        return Names(n-1);
    }
}
int main(){
    int n;
    cin>>n;
    Names(n);
}












numbers from 1 to n

#include<iostream>
using namespace std;
void Num(int i, int n){
    if(i>n){
        return ;
    }else{
        cout<<i;
        return Num(i+1,n);
    }
}
int main(){
    int n;
    cin>>n;
    Num(1,n);
}













check if a string is palindrome

#include<iostream>
using namespace std;
bool isPalindrome(string s, int i){
    int n=s.length();
    if(i>=n/2){
        return true;
    }if(s[i]!=s[n-i-1]){
        return false;
    }
    return isPalindrome(s,i+1);
}
int main(){
    string s;
    cin>>s;
    if(isPalindrome(s,0)){
        cout<<"Palindrome";
    }else{
        cout<<"Not a Palindrome";
    }
    return 0;
}


















check if a number is prime

#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    if(n<=1){
        cout<<"not a prime";
        return 0;
    }
    int isPrime=1;
    for(int i=2;i<=n/2;i++){
        if(n%i==0){
            isPrime=0;
            break;
        }
    }
    if(isPrime){
        cout<<"prime";
    }else{
        cout<<"not a prime";
    }
}





#include<iostream>
using namespace std;

bool isPalindrome(string s, int i){
    int n=s.length();
    if(i>=n/2){
        return true;
    }if(s[i]!=s[n-i-1]){
        return false;
    }
    return isPalindrome(s,i+1);
}
int main(){
    string s;
    cin>>s;
    if(isPalindrome(s,0)){
        cout<<"palindrome";
    }else{
        cout<<"not a palindrome";
    }
}
























check if a number is prime

#include<iostream>
using namespace std;
bool isPrime(int n, int i=2){
    if(n<=1){
        return false;
    }if(i>n/2){
        return true;
    }if(n%i==0){
        return false;
    }
    return isPrime(n,i+1);
}
int main(){
    int n;
    cin>>n;
    if(isPrime(n)){
        cout<<"prime";
    }else{
        cout<<"not a prime";
    }
    return 0;
}









































