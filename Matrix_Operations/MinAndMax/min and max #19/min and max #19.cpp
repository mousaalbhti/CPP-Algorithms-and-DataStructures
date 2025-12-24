

#include <iostream>
#include <string>
#include<iomanip>
using namespace std;



void PrintMatrix(int arr[3][3], int Rows, int Colums)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
		{
			cout << setw(3) << arr[i][j];
		}
		cout << endl;
	}

}
int MinNumberInMatrix(int arr[3][3], short Rows, short Colums)
{
	short Min = arr[0][0];
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
		{
			for (int j = 0; j < Colums; j++)
			{
				if (arr[i][j] < Min)
					Min = arr[i][j];
			}
		}

	}
	return Min;
}
int MaxNumberInMatrix(int arr[3][3], short Rows, short Colums)
{
	short Max = arr[0][0];
		for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
		{
			if (arr[i][j]>Max)
			 Max = arr[i][j];
		}


	}
		return Max;
}

int main()
{

	int arr[3][3] = { {9,6,0},{7,11,0},{85,55,16} };
	int arr2[3][3] = { {5,0,4},{0,85,12},{12,55,9} };
	PrintMatrix(arr, 3, 3);
	cout << endl;
	PrintMatrix(arr2, 3, 3);
	cout << endl;
	cout <<"the max:" << MaxNumberInMatrix(arr, 3, 3);
	cout << endl;
	cout<<"the min:" << MinNumberInMatrix(arr, 3, 3);

}

