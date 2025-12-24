
#include <iostream>
using namespace std;
int main()
{
	int x[10][10];

	for (int i = 1; i < 10; i++)
	{
		for (int j = 1; j < 10; j++)
		{
			x[i][j]=(i+1)*(j+1);

		}
	}

	for (int i = 1; i < 10; i++)
	{
		for (int j = 1; j < 10; j++)
		{
			printf(" %0*d" , 2, x[i][j]);

		}
		cout << endl;
	}
	return 0;
}
