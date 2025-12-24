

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

void AddNumberInArray(int number, int arr[100], int& arrlength)
{
	arrlength++;
	arr[arrlength - 1] = number;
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
short ElemantInArray(int arr[100], int arrlength, int number)
{

	for (int i = 0; i < arrlength; i++)
	{
		if (arr[i] == number)
		{
			return i;
		}
	}
	return -1;
}
bool ThereExsistElement(int arr[100], int arrlength, int number)
{
	return ElemantInArray(arr, arrlength, number) != -1;

}
void CoppyDistincteNumbrs(int arr[100], int arr2[100], int& arrlength, int& arr2length)
{

	for (int i = 0; i < arrlength; i++)
	{

		if (!ThereExsistElement(arr2, arr2length, arr[i]))
		{

			AddNumberInArray(arr[i], arr2, arr2length);
		}

	}
}
bool Palindrome(int arr[100], int arrlength)
{
	for (int i = 0; i < arrlength; i++)
	{
		if (arr[i] != arr[arrlength - i - 1])
		{
			return false;
		}
	}
	return true;
}
int main()
{
	srand((unsigned)time(NULL));
	int arr[100] = { 10,20,50,50,20,10 };
	int  arrlength = 6;
	PrintArray(arr, arrlength);
	if (Palindrome(arr,arrlength))
	{
		cout << "\nthe array is palindrome ";
	}
	else
	{
		cout << "\n not palindrome";
	}
	return 0;
}