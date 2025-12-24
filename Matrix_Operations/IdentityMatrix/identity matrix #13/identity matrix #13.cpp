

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
			cout<< arr[i][j]<<"   ";
		}
		cout << endl;
	}

}

bool IsMatrixIdentity(int arr[3][3], short Rows, short Colums)
{

	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
		{
			if (i == j && arr[i][j] != 1)
			{
				return false;
			}
			else if (i != j && arr[i][j] != 0)
			{
				return false;
			}
		}

	}
	return true;
}

int main()
{
	
	int arr[3][3] = {{1,0,0},{0,1,0},{0,0,1}};
	
	PrintMatrix(arr, 3, 3);
	cout<<endl;
	if (IsMatrixIdentity(arr, 3, 3))
		cout << "Yes,";
	else
		cout << "No,";

}

