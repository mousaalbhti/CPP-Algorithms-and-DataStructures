

#include <iostream>
using namespace std;
enum enCharType { SmallLetter = 1, CapitalLitter = 2, SpecialCharacter = 3, Digit = 4 };
int RandomNumber(int From, int To)
{
	int randNum = rand() % (To - From + 1) + From;
	return randNum;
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
		key = key + GetWord(enCharType::CapitalLitter, 4)+"-";
	}
	return key;
}
void GenerateKeys(short KeyNumbers)
{
	for (int i = 1; i <= KeyNumbers; i++)
	{
	cout << "key[ " << i << " ]";
	cout << GenerateKey() << endl;
    }
}
int main()
{
	srand((unsigned)time(NULL));

	GenerateKeys(RedaPositiveNumber("how may keys"));
}
		