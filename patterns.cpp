// ****
// ****
// ****
// ****

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n;j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }











// *
// **
// ***
// ****
// *****

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }












// 1
// 12
// 123
// 1234
// 12345

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cout<<j;
//         }
//         cout<<endl;
//     }
// }











// 1
// 22
// 333
// 4444
// 55555

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cout<<i;
//         }
//         cout<<endl;
//     }
// }







// *****
// ****
// ***
// **
// *

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     for(int i=n;i>=1;i--){
//         for(int j=1;j<=i;j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }














// 12345
// 1234
// 123
// 12
// 1

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     for(int i=n;i>=1;i--){
//         for(int j=1;j<=i;j++){
//             cout<<j; 
//         }
//         cout<<endl;
//     }
// }













//    *
//   **
//  ***
// ****

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     for(int i=1;i<=n;i++){
//         for(int space=1;space<=n-i;space++){
//             cout<<" ";
//         }
//         for(int j=1;j<=i;j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }











//     *
//    ***
//   *****
//  *******
// *********

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     for(int i=1;i<=n;i++){
//         for(int space =1;space<=n-i;space++){
//             cout<<" ";
//         }
//         for(int j=1;j<=2*i-1;j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }









// 1
// 01
// 101
// 0101
// 10101



























// 1      1    // i=1, space=6
// 12    21    // i=2, space=4
// 123  321    // i=3, space=2
// 12344321    // i=4, space=0

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int space=2*(n-1);
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cout<<j;
//         }
//         for(int j=1;j<=space;j++){
//             cout<<" ";
//         }
//         for(int j=i;j>=1;j--){
//             cout<<j;
//         }
//         cout<<endl;
//         space-=2;
//     }
// }













// 1
// 23
// 456
// 78910

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int a=1;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cout<<a<<" ";
//             a+=1;
//         }
//         cout<<endl;
//     }
// }












// a
// bc
// def
// ghij

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     char letter;
//     letter='a';
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cout<<letter;
//             letter++;
//         }
//         cout<<endl;
//     }
// }
















// A
// BB
// CCC
// DDDD
// EEEEE

// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     char letter;
//     letter='a';
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=i;j++){
//             cout<<letter;  
//         }
//         cout<<endl;
//         letter++;
//     }
// }






