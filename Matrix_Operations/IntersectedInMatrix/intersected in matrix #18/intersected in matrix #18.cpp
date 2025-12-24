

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
bool IsnNmberExists(int arr[3][3], short Rows, short Colums, int num)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
		{
			if (arr[i][j] == num)
			{
				return true;
			}
		}


	}
	return false;
}
void IntersectedInMatrix(int arr[3][3],int arr2[3][3], short Rows, short Colums)
{
	
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
		{
			if ((IsnNmberExists(arr, 3, 3,arr2[i][j])))
			{
				cout <<setw(3)<<arr2[i][j]<<"  ";
			}
			
		}

		
	}
	
}

int main()
{

	int arr[3][3] = { {9,6,0},{7,11,0},{85,55,16} };
	int arr2[3][3] = { {5,0,4},{0,85,12},{12,55,9} };
	PrintMatrix(arr, 3, 3);
	cout << endl;
	PrintMatrix(arr2, 3, 3);
	cout << "intersected numbers";
	IntersectedInMatrix(arr, arr2, 3, 3);
}

