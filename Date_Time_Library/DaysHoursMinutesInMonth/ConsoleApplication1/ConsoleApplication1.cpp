#include<iostream>
using namespace std;
bool isLeapYear(short Year)
{
	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);
}
short NumberOfDaysInAYear(short Year)
{
	return  isLeapYear(Year) ? 366 : 365;
}
short NumberOfHoursInAYear(short Year)
{
	return  NumberOfDaysInAYear(Year) * 24;
}
int NumberOfMinutesInAYear(short Year)
{
	return  NumberOfHoursInAYear(Year) * 60;
}
int NumberOfSecondsInAYear(short Year)
{
	return  NumberOfMinutesInAYear(Year) * 60;
}
short NumberOfDaysInMonth(short Year,short Month)
{
	if (Month < 1 || Month>12)
	{
		return 0;
	}
	if (Month == 2)
	{
		return isLeapYear(Year) ? 29 : 28;
	}
	short Arr31Days[7] = { 1,3,5,7,8,10,12 };
	for (int i = 0; i < 7; i++)
	{
		if (Arr31Days[i] == Month)
			return 31;
	}
	return 30;
	
}
short NumberOfHoursInMonth(short Year, short Month)
{
	return  NumberOfDaysInMonth(Year, Month) * 24;
}
int NumberOfMinutesInMonth(short Year, short Month)
{
	return  NumberOfHoursInMonth(Year, Month) * 60;
}
int NumberOfSecondsInMonth(short Year, short Month)
{
	return  NumberOfMinutesInMonth(Year, Month) * 60;
}
short ReadYear()
{
	short Year;
	cout << "\nPlease enter a year to check? ";
	cin >> Year;
	return Year;
}
short ReadMonth()
{
	short Year;
	cout << "\nPlease enter a Month to check? ";
	cin >> Year;
	return Year;
}
int main()
{
	short Year = ReadYear();
	short Month= ReadMonth();
	cout << "\nNumber of Days    in Month [" << Month << "] is " << NumberOfDaysInMonth(Year, Month);
	cout << "\nNumber of Hours   in Month [" << Month << "] is " << NumberOfHoursInMonth(Year, Month);
	cout << "\nNumber of Minutes in Month [" << Month << "] is " << NumberOfMinutesInMonth(Year, Month);
	cout << "\nNumber of Seconds in Month [" << Month << "] is " << NumberOfSecondsInMonth(Year, Month);
	system("pause>0");
	return 0;
}
