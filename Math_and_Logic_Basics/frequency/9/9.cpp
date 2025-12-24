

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
int PrintNumberfrequency(int frequency, int number)
{
	int	remainder = 0, counter = 0;
	while (number > 0)
	{
		remainder = number % 10;
		number = number / 10;
		if (remainder == frequency)
		{
			counter++;
		}
	}
	return counter;
	
}
void AllDigitFrequency(int number)
{
	for (int i = 0; i < 10; i++)
	{
		short Digitfrequency = 0;
		Digitfrequency = PrintNumberfrequency(i, number);
		if (Digitfrequency > 0)
		{
			cout << "\nthe digit frequency of "<<i<<"   =  " << Digitfrequency;
		}

	}
}
int main()
{
	AllDigitFrequency(RedaPositiveNumber("enter number"));
	return 0;
}


