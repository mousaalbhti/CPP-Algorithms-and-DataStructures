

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
void CopyonlyPrimeNumbers(int arr[100],int arr2[100],int arrlength,int &arrlength2)
{
	int count = 0;
	for (int i = 0; i < arrlength; i++)
	{
		if (CheckPrimeNumber(arr[i] == EnPrime::Prime))
		{
			arr2[count] = arr[i];
			count++;
		}
	}
	arrlength2 = count - 1;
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
int SumArray(int arr[100], int arrlength)
{
	int sum = 0;
	for (int i = 0; i < arrlength; i++)
	{
		sum += arr[i];
	}
	return sum;

}
void CopyArray(int arr[100], int arr2[100], int arrlength)
{
	for (int i = 0; i < arrlength; i++)
	{
		arr2[i] = arr[i];

	}
	cout << endl;
}
int main()
{
	srand((unsigned)time(NULL));
	int arr[100], arr2[100], arrlength,arrlength2 = 0;

	FillArrayRandomly(arr, arrlength);
	PrintArray(arr, arrlength);
	CopyonlyPrimeNumbers(arr,arr2,arrlength,arrlength2);
	cout << "the prime array \n";
	PrintArray(arr2, arrlength2);
	return 0;
}

