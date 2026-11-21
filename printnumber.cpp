#include<iostream>
using namespace std;
void printDigits(int n) {
    int count = 0;
    int sum = 0;
    while( n != 0){
        int digit = n % 10;
        
        cout<<digit<<endl;
        count++;
        sum+= digit;
        n=n/10;
    }
    cout<<"total numbers of digits are:- "<<count<<endl;
    cout<<"sum of digits are:- "<<sum;
}
int main(){
    int n = 123456789;
    printDigits(n);
}