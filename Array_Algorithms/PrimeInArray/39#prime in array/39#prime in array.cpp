

#include <iostream>

using namespace std;
enum EnPrime { Prime = 1, Notprime = 2 };
EnPrime CheckPrimeNumber(int number)
{
	int m = round(number / 2);
	for (int counter = 2; counter <= m; counter++)
	{
		if (number % counter == 0)
			return EnPrime::Notprime;
	}
	return EnPrime::Prime;


}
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
void CoppyPrimenumbrs(int arr[100], int arr2[100], int& arrlength, int& arr2length)
{
	for (int i = 0; i < arrlength; i++)
	{
		if (CheckPrimeNumber(arr[i])==EnPrime::Prime)
		{
			AddNumberInArray(arr[i], arr2, arr2length);
			
		}
	}
}
int main()
{
	srand((unsigned)time(NULL));
	int arr[100], arr2[100], arrlength, arr2length = 0;

	FillArrayRandomly(arr, arrlength);
	PrintArray(arr, arrlength);
	CoppyPrimenumbrs(arr, arr2, arrlength, arr2length);
	cout << "the coppy odd array \n";
	PrintArray(arr2, arr2length);
	return 0;
}

