
#include <iostream>
using namespace std;
int ReadYear()
{
	int Number;
	cout << "\nEnter a Year? ";
	cin >> Number;
	return Number;
}
bool IsLeapYear(short Year)
{
	return (Year % 400 == 0) || (Year % 4 == 0 && Year % 100 != 0);
}


int main()
{
	short Year = ReadYear();
	if (IsLeapYear(Year))
	{
		cout<<"yes "<<Year<<" Is A Leap Year";
	}
	else
	{
		cout<<"No "<<Year<<" Is Not Leap Year"; 
	}
}

