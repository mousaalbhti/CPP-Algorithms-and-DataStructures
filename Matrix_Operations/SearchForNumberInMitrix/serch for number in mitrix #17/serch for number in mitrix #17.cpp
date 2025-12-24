

#include <iostream>
#include <string>
#include<iomanip>
using namespace std;

int ReadPositiveNumber(string message)
{
	int number = 0;
	do
	{
		cout << message << endl;
		cin >> number;
	} while (number <= 0);
	return number;

}

void PrintMatrix(int arr[3][3], int Rows, int Colums)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
		{
			cout << arr[i][j] << "   ";
		}
		cout << endl;
	}

}

bool IsnNmberExists(int arr[3][3], short Rows, short Colums,int num)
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

int main()
{

	int arr[3][3] = { {9,0,0},{0,9,0},{0,0,9} };
	
	PrintMatrix(arr, 3, 3);
	cout << endl;
	int num = ReadPositiveNumber("enter the number that you need to serch for");
	if (IsnNmberExists(arr, 3, 3, num))
		cout << "the number exists";
	else
		cout << "the number is Not exists";
}

