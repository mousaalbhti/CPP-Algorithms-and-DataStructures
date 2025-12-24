

#include <iostream>
using namespace std;
int RedaPositiveNumber(string message)
{
	int number = 0;
	do
	{
		cout << message << endl;
		cin >> number;
	} while (number <= 0);
	cout << endl;
	return number;
}
int RandomNumber(int From, int To)
{
	int randNum = rand() % (To - From + 1) + From;
	return randNum;
}
void FillArrayRandomly(int arr[100], int& arrlength)
{
	cout << "\n enter the length of the aray \n";
	cin >> arrlength;
	for (int i = 0; i < arrlength; i++)
	{
		arr[i] = RandomNumber(1, 100);
	}
	cout << endl;
}
void PrintArray(int arr[100], int& arrlength)
{
	for (int i = 0; i < arrlength; i++)
	{
		cout << arr[i] << " ";

	}
	cout << endl;
}
int MinArray(int arr[100], int arrlength)
{
	int min = arr[0];
	for (int i = 1; i < arrlength; i++)
	{
		if (arr[i] < min)
		{
			min= arr[i];
		}
	}
	 return min;
}
int main()
{
	srand((unsigned)time(NULL));
	int arr[100], arrlength;

	FillArrayRandomly(arr, arrlength);
	PrintArray(arr, arrlength);
	cout<<"the min number " << MinArray(arr, arrlength) << endl;
	return 0;
}