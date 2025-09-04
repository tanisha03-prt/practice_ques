// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec={3,5,6,7};
//     for(int i:vec){
//         cout<<i<<endl;
//     }
// }







// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec={4,2,5,67,8};
//     for(int i:vec){
//         cout<<i<<endl;
//     }
//     cout<<vec.size()<<endl;
//     vec.push_back(88);
//     cout<<vec.size()<<endl;
// }








//leetcode ques ---> given a non empty set, find the element which appears only one time

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     int ans=0;
//     vector<int>vec={22,3,4,5,5,6,3,6};
//     for(int i:vec){
//         ans=ans^i;
//     }
//     cout<<ans;
// }




//how to print a vector

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int> vec(5,6);
//     for(int i: vec){
//         cout<<i<<endl;
//     }
//     return 0;
// }








//vector
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec={1,2,4,5};
//     for(int i:vec){
//         cout<<i<<endl;
//     }
// }



















// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<char>vec={'a','b','%','@'};
//     for(char val: vec){
//         cout<<val<<endl;
//     }
//     return 0;
// }

















//vec.size() func

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec={1,2,3};
//     cout<<vec.size()<<endl;
//     for(int i: vec){
//         cout<<i<<endl;
//     }
//     return 0;
// } 
















// push_back func

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec={1,2,3};
//     vec.push_back(25);
//     cout<<vec.size()<<endl;
// }













// pop_back func

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec={2,4,5};
//     vec.pop_back();
//     cout<<vec.size()<<endl;
//     for(int i: vec){
//         cout<<i<<endl;
//     }
// }












//front 

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec={3,4,5,6};
//     cout<<vec.front()<<endl;
//     for(int i: vec){
//         cout<<i<<endl;
//     }
// }











// at

// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec={2,3,4,5};
//     cout<<vec.at(3)<<endl;
// }





// ques-->1 
//  Write a program to declare a vector of integers and print its size (initially empty).



// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec;
//     cout<<vec.size()<<endl;
// }







//ques-->2
// Insert 5 integers into a vector using push_back() and print them.



// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec;
//     vec.push_back(3);
//     vec.push_back(5);
//     vec.push_back(8);
//     vec.push_back(10);
//     for(int i=0;i<vec.size();i++){
//         cout<<vec[i]<<endl;
//     }
//     cout<<endl;
// }









//ques-->3
//Take n numbers as input from the user and store them in a vector. Then print all elements.


// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     vector<int>vec;
//     for(int i=0;i<n;i++){
//         int x;
//         cin>>x;
//         v.push_back(x);
//     }
//     for(int i=0;i<vec.size();i++){
//         cout<<vec[i]<<" ";
//     }
//     cout<<endl;
// }










//ques-->4
// Declare a vector of size 5 initialized with value 10. Print the vector.


// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec(5,10);
//     for(int i=0;i<vec.size();i++){
//         cout<<vec[i]<<" ";
//     }
//     cout<<endl;
//     return 0;
// }










//ques-->5
//Insert an element at the beginning of the vector using insert().


// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector<int>vec={3,4,5,6,7};
//     vec.insert(vec.begin(),8);
//     for(int i:vec){
//         cout<<i<<" ";
//     }
//     cout<<endl;
// }





//ques-->6
//Erase the 3rd element from a vector using erase().

// #include <iostream>
// #include <vector>
// using namespace std;
// int main() {
//     vector<int> v = {10, 20, 30, 40, 50};
//     v.erase(v.begin() + 2);  // erase 3rd element (index = 2)

//     cout << "After erasing 3rd element: ";
//     for (int x : v) cout << x << " ";
//     cout << endl;

//     return 0;
// }
