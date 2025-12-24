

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
void PrintNumberReverse(int number)
{
	int	remainder = 0;
	while (number > 0)
	{
		remainder = number % 10;
		number = number / 10;
		cout << remainder ;
	}
}
int main()
{
	PrintNumberReverse(RedaPositiveNumber("string message"));
	return 0;
}

