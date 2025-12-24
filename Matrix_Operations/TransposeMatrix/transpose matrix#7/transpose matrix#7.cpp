

#include <iostream>
#include <string>
#include<iomanip>
using namespace std;


void FillOrderedMatrix(int arr[3][3], int Rows, int Colums)
{
	short counter = 0;
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
		{
			counter++;
			arr[i][j] = counter;

		}


	}
}
void FillTransposedMatrix(int arr[3][3],int TransposedArr[3][3], int Rows, int Colums)
{
	short counter = 0;
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
		{
			
			TransposeArr[i][j] =arr[j][i];

		}


	}
}
void PrintMatrix(int arr[3][3], int Rows, int Colums)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
		{

			cout << setw(3) << arr[i][j] << "  ";
		}
		cout << endl;
	}
}
 
int main()
{

	int arr[3][3], TransposedArr[3][3];
	FillOrderedMatrix(arr, 3, 3);
	PrintMatrix(arr, 3, 3);
	FillTransposedMatrix(arr, TransposedArr, 3, 3);
	cout << "the transpose Matrix"<<endl;
	PrintMatrix(TransposeArr, 3, 3);
	
}

