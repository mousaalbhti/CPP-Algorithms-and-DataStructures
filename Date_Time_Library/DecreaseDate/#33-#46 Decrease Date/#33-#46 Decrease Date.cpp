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
bool IsLastMonthInYear(short Month)
{
	return (Month == 12);
}
bool IsLastDayInMonth(sDate Date)
{
	return (Date.Days == NumberOfDaysInMonth(Date.Year, Date.Months));
}
sDate ReadDate()
{
	sDate Date;
	Date.Days = ReadDay();
	Date.Months = ReadMonth();
	Date.Year = ReadYear();
	return Date;
}
sDate DecreaseDateByOne(sDate Date)
{
	if (Date.Days==1)
	{
		if (Date.Months==1)
		{
			Date.Days =31;
			Date.Months = 12;
			Date.Year--;
		}
		else
		{
			Date.Days = NumberOfDaysInMonth(Date.Year, Date.Months);
			Date.Months--;
		}
	}
	else
	{
		Date.Days--;
	}

	return Date;
}
sDate DecreaseDateByXDays(sDate Date, short Days)
{
	for (int i = 1; Days >= i; i++)
	{
		Date = DecreaseDateByOne(Date);
	}
	return Date;
}
sDate DecreaseDateByXWeeks(sDate Date, short Weeks)
{
	int Days = Weeks * 7;
	Date = DecreaseDateByXDays(Date, Days);
	return Date;
}
sDate DecreaseDateByXMonths(sDate Date, short Months)
{
	for (short i = 1; Months >= i; i++)
	{
		if (Date.Months==1)
		{
			Date.Year--;
			Date.Months = 12;
		}
		else
			Date.Months--;
	}
	short MaxNumberOfDays = NumberOfDaysInMonth(Date.Year, Date.Months);
	if (Date.Days > MaxNumberOfDays)
	{
		Date.Days = MaxNumberOfDays;
	}
	return Date;
}
sDate DecreaseDateByXYears(sDate Date, short Years)
{
	Date.Year -=Years;
	return Date;
}
sDate DecreaseDateByXDecades(sDate Date, short Decades)
{
	Date.Year -= Decades * 10;
	return Date;
}
sDate DecreaseDateByXCentury(sDate Date, short Century)
{
	Date.Year-= 100 * Century;
	return Date;
}
sDate DecreaseDateByXMillennium(sDate Date, short Millennium)
{
	Date.Year -= 1000 * Millennium;
	return Date;
}
int main()
{

	sDate Date1 = ReadDate();
	Date1 = DecreaseDateByOne(Date1);
	cout << "\n1-Subtracting one day Is:";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = DecreaseDateByXDays(Date1, 10);
	cout << "\n2-Subtracting 10 days Is:";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = DecreaseDateByXWeeks(Date1, 1);
	cout << "\n3-Subtracting 1 week:";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = DecreaseDateByXWeeks(Date1, 10);
	cout << "\n4-Subtracting 10 weeks:";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = DecreaseDateByXMonths(Date1, 1);
	cout << "\n5-Subtracting 1 month:";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = DecreaseDateByXMonths(Date1, 5);
	cout << "\n6-Subtracting 5 month:";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = DecreaseDateByXYears(Date1, 1);
	cout << "\n7-Subtracting 1 year:";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = DecreaseDateByXYears(Date1, 10);
	cout << "\n8-Subtracting 10 year:";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = DecreaseDateByXYears(Date1, 10);
	cout << "\n9-Subtracting 10 year :";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = DecreaseDateByXDecades(Date1, 1);
	cout << "\n10-Subtracting 1 Decade :";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = DecreaseDateByXDecades(Date1, 10);
	cout << "\n11-Subtracting 10 Decade :";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = DecreaseDateByXDecades(Date1, 10);
	cout << "\n12-Subtracting 10 Decade :";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = DecreaseDateByXCentury(Date1, 1);
	cout << "\n13-Subtracting 1 century :";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = DecreaseDateByXMillennium(Date1, 1);
	cout << "\n14-Subtracting 1 Millennium :";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	system("pause>0");
	return 0;
}
