#include<iostream>
using namespace std;
struct sDate
{
	short Days;
	short Months;
	short Year;

};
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
short NumberOfDaysInMonth(short Year, short Month)
{
	if (Month < 1 || Month>12)
	{
		return 0;
	}
	int NumberOfDays[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
	return (Month == 2) ? isLeapYear(Year) ? 29 : 28 : NumberOfDays[Month - 1];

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
short ReadDay()
{
	short Year;
	cout << "\nPlease enter a Day to check? ";
	cin >> Year;
	return Year;
}

short TotalDaysFormBeginningOfYear(short Day, short Month, short Year)
{
	short TotalDays = 0;

	for (int i = 1; i <= Month - 1; i++)
	{
		TotalDays += NumberOfDaysInMonth(Year, i);
	}
	TotalDays += Day;
	return TotalDays;
}
sDate GetDateFromDayOrderInYear(short DateOrderInYear, short Year)
{
	sDate Date;
	short RemainingDays = DateOrderInYear;
	short MonthDays = 0;
	Date.Year = Year;
	Date.Months = 1;
	while (true)
	{
		MonthDays = NumberOfDaysInMonth(Year, Date.Months);
		if (RemainingDays > MonthDays)
		{
			RemainingDays -= MonthDays;
			Date.Months++;
		}
		else
		{
			Date.Days = RemainingDays;
			break;
		}

	}
	return Date;
}
int main()
{

	short Day = ReadDay();
	short Month = ReadMonth();
	short Year = ReadYear();
	int DateOrderInYear;
	cout << "\nthe numbers of days from the beginning of year is ";
	DateOrderInYear =TotalDaysFormBeginningOfYear(Day, Month, Year);
		 cout << DateOrderInYear<<endl;
		 sDate Date;
		 Date = GetDateFromDayOrderInYear(DateOrderInYear, Year);
		 cout << Date.Days << "/" << Date.Months <<"/" << Date.Year;
	system("pause>0");
	return 0;
}
