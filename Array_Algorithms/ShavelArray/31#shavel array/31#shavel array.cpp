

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
void PrintArray(int arr[100], int arrlength)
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
void swap(int &A, int& B)
{
	int temp;
	temp=A;
	A = B;
	B = temp;
}
void SumOfThirdArray(int arr[100], int arr2[100], int arr3[100], int arrlength)
{
	for (int i = 0; i < arrlength; i++)
	{
		arr3[i] = arr[i] + arr2[i];
	}
}
void numToNArray(int arr[100], int arrlength)
{
	
	for (int i = 0; i < arrlength; i++)
	{
		arr[i] = i+1;
		
	}
}
void shuvledArray(int arr[100], int arrlength)
{
	for (int i = 0; i < arrlength; i++)
	{
		swap(arr[RandomNumber(1,arrlength)-1],arr[RandomNumber(1,arrlength)-1]);
	}
}

int main()
{
	srand((unsigned)time(NULL));
	int arr[100], arr2[100], arrlength;
	arrlength = RedaPositiveNumber("length of the array");
	numToNArray(arr, arrlength);
	PrintArray(arr, arrlength);
	shuvledArray(arr,arrlength);
	cout << "shuvled array \n";
	PrintArray(arr,arrlength);
	
	return 0;
}

