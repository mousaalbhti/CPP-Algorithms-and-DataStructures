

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

short HowManyElemant(int arr[3][3], short Rows, short Colums,int num)
{
	short count = 0;
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
		{
			if (arr[i][j] == num)
			{
				count++;
			}
		}

	}
	return count;
}

int main()
{

	int arr[3][3] = { {9,0,0},{0,9,0},{0,0,9} };

	PrintMatrix(arr, 3, 3);
	cout << endl;
	cout<<HowManyElemant(arr, 3, 3, ReadPositiveNumber("Enter the number that you need to serch"));

}

