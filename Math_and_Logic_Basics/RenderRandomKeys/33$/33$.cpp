

#include <iostream>
using namespace std;
enum enCharType { SmallLetter = 1, CapitalLitter = 2, SpecialCharacter = 3, Digit = 4 };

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
void PrintArray(string arr[100], int arrlength)
{
	for (int i = 0; i < arrlength; i++)
	{
		cout << arr[i] << " \n";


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
void SumOfThirdArray(int arr[100], int arr2[100], int arr3[100], int arrlength)
{
	for (int i = 0; i < arrlength; i++)
	{
		arr3[i] = arr[i] + arr2[i];
	}

}
char RandomAny(enCharType CharType)
{
	switch (CharType)
	{
	case enCharType::SmallLetter:
	{
		return	char(RandomNumber(97, 122));

	}
	case enCharType::CapitalLitter:
	{
		return char(RandomNumber(65, 90));
	}
	case enCharType::SpecialCharacter:
	{
		return char(RandomNumber(33, 47));
	}
	case enCharType::Digit:
	{
		return char(RandomNumber(48, 57));
	}
	}
}

string GetWord(enCharType CharType, int length)
{
	string word;
	for (int i = 1; i <= length; i++)
	{
		word = word + RandomAny(CharType);
	}
	return word;
}

string GenerateKey()
{
	string key = "";
	for (int i = 1; i <= 4; i++)
	{
		key = key + GetWord(enCharType::CapitalLitter, 4) + "-";
	}
	return key;
}
void ArrayOfKeys(string arr[100], int length)
{
	for (int i = 0; i < length; i++)
	{
		arr[i]=GenerateKey();
		
	}
}

int main()
{
	srand((unsigned)time(NULL));
	int arrlength=RedaPositiveNumber("enter");
	string arr[100];
	ArrayOfKeys(arr, arrlength);
	PrintArray(arr,arrlength);
	return 0;
}

