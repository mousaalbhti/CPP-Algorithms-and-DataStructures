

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
			printf("%0*d ", 2, arr[i][j]);
		}
		cout << endl;
	}
	
}
void MultiplicationOfMatrix(int arr[3][3],int arr2[3][3],int MultipliedArr[3][3],int Rows,int Colums)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
			MultipliedArr[i][j] = arr[i][j]* arr2[i][j];

	}
}
int main()
{
	srand((unsigned)time(NULL));
	int arr[3][3], arr2[3][3], MultipliedArr[3][3];
	RandomMatrix(arr, 3, 3);
	RandomMatrix(arr2, 3, 3);
	PrintMatrix(arr, 3, 3);
	cout << "the second Array"<<endl;
	PrintMatrix(arr2, 3, 3);
	cout << "the multiplication of Arrays" << endl;
	MultiplicationOfMatrix(arr,arr2, MultipliedArr, 3, 3);
	PrintMatrix(MultipliedArr, 3, 3);
}

