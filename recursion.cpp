// #include <iostream>
// using namespace std;

// void print(float a = 0) {

//     if (a == 1000000)
//         return;

// std::cout << "\033[32m" << (a + 1) << "\033[0m" << " ";


//     print(a + 1);
// }

// int main() {
//     print();

//     return 0;
// }
// N factorial using  recursion
// #include <iostream>
// using namespace std;
// int factorial(int n){
//  if(n==0){ return 1;}

//   return  n*factorial(n-1);
// }
// int main(){
//     cout<<factorial(5)<<endl;
//     cout<<factorial(4)<<endl;
//     cout<<factorial(3)<<endl;
//     cout<<factorial(2)<<endl;
//     cout<<factorial(1)<<endl;

//     return 0 ;
// }
//sum of numbers uto n using recurtion 
#include<iostream>
using namespace std;
int sum(int n){
  if(n == 1){
    return 1;
  }

    return n + sum(n-1);
}
int main(){
    cout<<sum(1)<<endl;
    cout<<sum(2)<<endl;
    cout<<sum(3)<<endl;
    cout<<sum(4)<<endl;
    cout<<sum(5)<<endl;
    cout<<sum(6)<<endl;
    return 0;
}