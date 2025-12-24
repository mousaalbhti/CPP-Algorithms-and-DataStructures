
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
void PrintNumberfrequency(int frequency,int number)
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
	cout << "digit  " << frequency  << " frequency  is  " << counter;
}
int main()
{
	PrintNumberfrequency(RedaPositiveNumber("enter frequency"), RedaPositiveNumber("enter number"));
    return 0;
}

