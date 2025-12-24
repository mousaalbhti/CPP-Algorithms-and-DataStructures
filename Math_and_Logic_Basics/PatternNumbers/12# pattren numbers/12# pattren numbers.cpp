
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
void Pattren(int number)
{
	for (int i = number; i > 0; i--)
	{
		cout << endl;
		for (int j = i; j > 0; j--)
		{
			cout << i;
		}
    }
}
int main()
{
	Pattren(RedaPositiveNumber("enter"));
	return 0;
}

