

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
void AddNumberInArray(int number, int arr[100], int& arrlength)
{
	arrlength++;
	 arr[arrlength - 1] = number;
}
void CopyArray(int arr[100], int arr2[100], int arrlength, int arrlength2)
{
	for (int i = 0; i < arrlength; i++)
	{
		AddNumberInArray(arr[i], arr2, arrlength2);

	}
	cout << endl;
}
int main()
{
	srand((unsigned)time(NULL));
	int arr[100], arr2[100], arrlength, arrlength2=0;

	FillArrayRandomly(arr, arrlength);
	PrintArray(arr, arrlength);
	CopyArray(arr, arr2, arrlength,arrlength2);
	cout << "the coppy array \n";
	PrintArray(arr2, arrlength);
	return 0;
}

