#include <iostream>
using namespace std;
enum ennumber_type { odd = 1, even = 2 };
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
ennumber_type check_number_type(int num) {
	if (num % 2 == 0)
		return ennumber_type::even;
	else
		return ennumber_type::odd;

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
void CoppyOddnumbrs(int arr[100], int arr2[100], int& arrlength, int& arr2length)
{
	for (int i = 0; i < arrlength; i++)
	{
		if (check_number_type(arr[i]) == ennumber_type::odd)
		{
			AddNumberInArray(arr[i], arr2, arr2length);
		}
	}
}
short CountOddInArray(int arr[100], int arrlength)
{
	short count = 0;
	for (int i = 0; i < arrlength; i++)
	{
		if (check_number_type(arr[i]) == ennumber_type::odd)
		{
			count++;
		}
	}
	return count;
}
int main()
{
	srand((unsigned)time(NULL));
	int arr[100], arr2[100], arrlength, arr2length = 0;

	FillArrayRandomly(arr, arrlength);
	PrintArray(arr, arrlength);
	short odd =CountOddInArray(arr, arrlength);
	cout << "the odd numbers  " << odd;
		
	return 0;
}

