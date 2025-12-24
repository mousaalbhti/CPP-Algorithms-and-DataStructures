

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
	return ElemantInArray(arr, arrlength, number) !=-1;
	 
}
int main()
{
	srand((unsigned)time(NULL));
	int arr[100], arrlength, number;
	FillArrayRandomly(arr, arrlength);
	PrintArray(arr, arrlength);
	number = RedaPositiveNumber("enter seatch");
	
	if (ThereExsistElement(arr, arrlength, number))
	{
		cout << "number found";
	}
	else
	{
		cout << "\n not found" ;
	}
	return 0;
}