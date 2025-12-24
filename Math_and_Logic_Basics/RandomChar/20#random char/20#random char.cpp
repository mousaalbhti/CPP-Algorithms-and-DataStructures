

#include <iostream>
using namespace std;
enum enCharType{SmallLetter=1,CapitalLitter=2,SpecialCharacter=3,Digit=4 };
int RandomNumber(int From, int To)
{
	int randNum = rand() % (To - From + 1) + From;
	return randNum;
}

char RandomAny(enCharType CharType)
{
	switch (CharType)
	{
	case enCharType::SmallLetter:
		{
		return	char(RandomNumber(97,122));
			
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



int main()
{
	srand((unsigned)time(NULL));
	cout << RandomAny(enCharType::CapitalLitter) << endl;
	cout<<RandomAny(enCharType::SmallLetter) << endl;
	cout << RandomAny(enCharType::SpecialCharacter) << endl;
	cout << RandomAny(enCharType::Digit) << endl;
}