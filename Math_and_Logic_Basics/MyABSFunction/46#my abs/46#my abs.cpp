

#include <iostream>
using namespace std;
int read_number() {
	int num;
	cout << "enter number\n";
	cin >> num;
	return num;
}
int MyABS(int number)
{
	if (number < 0)
	{
		number *= -1;

	}
	return number;
}
int main()
{
	int number = read_number();
	cout << MyABS(number)<< endl;
	cout<<abs(number);
}

