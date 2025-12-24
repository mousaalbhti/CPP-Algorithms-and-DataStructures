

#include <iostream>
using namespace std;

void PritNumber(int m, int n)
{
    if (m >= n)
    {
        cout << m << endl;
        PritNumber(m-1, n);
    }
}
int Power(int N, int M)
{
    if (M == 0)
        return 1;
    else
        return(N * Power(N, M - 1));
}
int PowerLoop(int N, int M)
{
    int result = 1;
    if (M == 0)
        return 1;
    else
    {
       
        for (int i = 1; M >= i; i++)
        {
            result *= N;

        }
    }
    return result;
}

int main()
{
    //PritNumber(10, 1);
   cout<< Power(2, 4)<<endl;
  cout<<PowerLoop(2, 4);
  return 0;
}

