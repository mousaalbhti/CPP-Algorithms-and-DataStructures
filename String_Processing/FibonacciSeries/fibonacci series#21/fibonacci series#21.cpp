
using namespace std;
#include <iostream>
void FibonacciSeries(int number)
{
    short perv1=1;
    short perv2=0;
    short FebNumber=0;
    cout << "1"<< "    ";
    for (int i = 1; i<number; i++)
    {
        FebNumber = perv1 + perv2;
        cout << FebNumber<<"    ";
        perv2 = perv1;
        perv1 = FebNumber;
        
        
    }
}
int main()
{
    FibonacciSeries(10);
}

