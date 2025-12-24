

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

bool IsPalindromeMatrix(int arr[3][3], int Rows, int Colums)
{
	
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums/2; j++)
		{
			if (arr[i][j]!=arr[i][Colums-1-j])
			{
				return false;
			}
			
		}
		
		
	}
	return true;
}

int main()
{

	int arr[3][3] = { {9,6,9},{1,1,1},{30,55,30} };
	int arr2[3][3] = { {5,0,4},{0,85,12},{12,55,9} };
	PrintMatrix(arr, 3, 3);
	cout << endl;
	PrintMatrix(arr2, 3, 3);
	if (IsPalindromeMatrix(arr,3,3))
		cout << "palindrom";
	else
		cout << "not";
}

