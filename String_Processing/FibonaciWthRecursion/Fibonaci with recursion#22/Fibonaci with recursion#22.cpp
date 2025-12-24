

#include <iostream>
using namespace std;
void FibonacciSeries(int number,int perv1,int perv2)
{
    
    int FebNumber = 0;
    if (0 < number) 
    {
        FebNumber = perv1 + perv2;
        cout << FebNumber << "    ";
        perv2 = perv1;
        perv1 = FebNumber;
        FibonacciSeries(number - 1, perv1, perv2);
    }

    
}
int main()
{
    FibonacciSeries(10,0,1);
}

