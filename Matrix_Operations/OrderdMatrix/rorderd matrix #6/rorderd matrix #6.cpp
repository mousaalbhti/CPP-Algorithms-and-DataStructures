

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
void PrintMatrix(int arr[3][3], int Rows, int Colums)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
		{
		
		cout << setw(3) << arr[i][j]<<"  ";
	    }
		cout << endl;
	}
}
int main()
{
	
	int arr[3][3];
	FillOrderedMatrix(arr, 3, 3);
	PrintMatrix(arr, 3, 3);

}

