

#include <iostream>
#include <string>
#include<iomanip>
using namespace std;

int RandomNumber(int From, int To)
{
	int randNum = rand() % (To - From + 1) + From;
	return randNum;
}
void RandomMatrix(int arr[3][3], int Rows, int Colums)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
			arr[i][j] = RandomNumber(1, 10);

	}
}
void PrintMatrix(int arr[3][3], int Rows, int Colums)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
		{
			printf("%0*d  ",2, arr[i][j]);
		}
		cout << endl;

	}
}
void PrintMiddleRowMatrix(int arr[3][3], int Rows, int Colums)
{
	short MiddelRow = Rows / 2;
		for (int j = 0; j < Colums; j++)
		{
			printf("%0*d  ", 2, arr[MiddelRow][j]);
		}
		cout << endl;

	
}
void PrintMiddleColumnMatrix(int arr[3][3], int Rows, int Columns)
{
	short MiddelColumn = Columns/2;
	for (int j = 0; j < Rows; j++)
	{
		
		printf("%0*d  ", 2, arr[j][MiddelColumn]);
	}
	cout << endl;


}
int main()
{
	srand((unsigned)time(NULL));
	int arr[3][3];
	RandomMatrix(arr, 3, 3);
	PrintMatrix(arr, 3, 3);
	cout << "the middel rows"<<endl;
	PrintMiddleRowMatrix(arr, 3, 3);
	cout << "the middel column" << endl;
	PrintMiddleColumnMatrix(arr, 3, 3);
}

