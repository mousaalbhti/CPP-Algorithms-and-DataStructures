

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
void ReadArray(int arr[100],int& arrlength)
{
	cout << "\n enter the length of the aray \n";
	cin >> arrlength;
	cout << "\n enter array elements \n";
	for (int i = 0; i < arrlength; i++)
	{
		cout << "enter [" << i + 1 << "] elment: \n";
		cin >>arr[i];
	}
	cout << endl;
}
void PrintArray(int arr[100], int& arrlength)
{
	for (int i = 0; i < arrlength; i++)
	{
		cout << arr[i]<<" ";
		
	}
	cout << endl;
}
int TimesRepeated(int number, int arr[100], int arrlength)
{
	int counter = 0;
	for (int i = 0; i < arrlength; i++)
	{
		if (number == arr[i])
		{
			counter++;
		}
	}
	return counter;
}
int main()
{
	int arr[100], arrlength, NumberToCheck;
	ReadArray(arr, arrlength);
	NumberToCheck = RedaPositiveNumber("enter number to check");
	cout << "\nthe origenal array\n";
	PrintArray(arr, arrlength);
	cout << "\n number " << NumberToCheck;
	cout << "  is repeated ";
	cout << TimesRepeated(NumberToCheck, arr, arrlength) << " times(s)";
}

