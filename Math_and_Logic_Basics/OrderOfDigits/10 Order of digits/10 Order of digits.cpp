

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
int PrintNumberReverse(int number)
{
	int	remainder = 0, Number2=0;
	while (number > 0)
	{
		remainder = number % 10;
		number = number / 10;
		Number2 = Number2 * 10 + remainder;
	}
	return Number2;
}
void PrintNumberOrder(int number)
{
	int	remainder = 0;
	while (number > 0)
	{
		remainder = number % 10;
		number = number / 10;
		cout << remainder << endl;
	}
}
int main()
{
	PrintNumberOrder(PrintNumberReverse(RedaPositiveNumber("string message")));
	return 0;
}