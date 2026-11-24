#include <iostream>
using namespace std;
bool isArmstrong(int n)
{
    int copyN = n;
    int sumOfCube = 0;
    while (n != 0)
    {
        int dig = n % 10;
        sumOfCube += (dig * dig * dig);
        n = n / 10;
    }
    return copyN == sumOfCube;
}
int main()
{                
    int n = 153;
    if (isArmstrong(n))
    {
        cout << n <<" is an armstrong\n";
    }
    else
    {
        cout << n <<" is an not armstrong\n";
    }
    return 0;
}