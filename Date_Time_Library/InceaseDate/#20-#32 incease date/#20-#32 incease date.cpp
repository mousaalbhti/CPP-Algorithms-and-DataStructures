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
sDate IncreaseDateByOne(sDate Date)
{
	if (IsLastDayInMonth(Date))
	{
		if (IsLastMonthInYear(Date.Months))
		{
			Date.Days = 1;
			Date.Months = 1;
			Date.Year++;
		}
		else
		{
			Date.Days = 1;
			Date.Months++;
		}
	}
	else
	{
		Date.Days++;
	}

	return Date;
}
sDate IncreaseDateByXDays(sDate Date,short Days)
{
	for (int i=1;Days>=i;i++)
	{
		Date=IncreaseDateByOne(Date);
	}
	return Date;
}
sDate IncreaseDateByXWeeks(sDate Date, short Weeks)
{
	int Days = Weeks * 7;
	Date=IncreaseDateByXDays(Date, Days);
	return Date;
}
sDate IncreaseDateByXMonths(sDate Date, short Months)
{
	for (short i = 1; Months >= i; i++)
	{
		if (IsLastMonthInYear(Date.Months))
		{
			Date.Year++;
			Date.Months = 1;
		}
		else
		Date.Months++;
	}
	short MaxNumberOfDays = NumberOfDaysInMonth(Date.Year, Date.Months);
	if (Date.Days > MaxNumberOfDays)
	{
		Date.Days = MaxNumberOfDays;
	}
	return Date;
}
sDate IncreaseDateByXYears(sDate Date, short Years)
{
	Date.Year=Date.Year+Years;
	return Date;
}
sDate IncreaseDateByXDecades(sDate Date, short Decades)
{
	Date.Year += Decades *10;
	return Date;
}
sDate IncreaseDateByXCentury(sDate Date, short Centurties)
{
	Date.Year+=100 * Centurties;
		return Date;
}
sDate IncreaseDateByXMillennium(sDate Date, short Millennium)
{
	Date.Year += 1000 *  Millennium;
	return Date;
}
int main()
{

	sDate Date1 = ReadDate();
	Date1 = IncreaseDateByOne(Date1);
	cout << "\n1-Adding one day Is:";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = IncreaseDateByXDays(Date1,10);
	cout << "\n2-Adding 10 days Is:";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = IncreaseDateByXWeeks(Date1, 1);
		cout << "\n3-Adding 1 week:";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = IncreaseDateByXWeeks(Date1, 10);
	cout << "\n4-Adding 10 weeks:";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = IncreaseDateByXMonths(Date1, 1);
	cout << "\n5-Adding 1 month:";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = IncreaseDateByXMonths(Date1, 5);
	cout << "\n6-Adding 5 month:";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = IncreaseDateByXYears(Date1, 1);
		cout << "\n7-Adding 1 year:";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = IncreaseDateByXYears(Date1, 10);
	cout << "\n8-Adding 10 year:";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = IncreaseDateByXYears(Date1, 10);
	cout << "\n9-Adding 10 year :";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = IncreaseDateByXDecades(Date1, 1);
	cout << "\n10-Adding 1 Decade :";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = IncreaseDateByXDecades(Date1, 10);
	cout << "\n11-Adding 10 Decade :";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = IncreaseDateByXDecades(Date1, 10);
	cout << "\n12-Adding 10 Decade :";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = IncreaseDateByXCentury(Date1, 1);
	cout << "\n13-Adding 1 century :";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	//
	Date1 = IncreaseDateByXMillennium(Date1, 1);
	cout << "\n14-Adding 1 Millennium :";
	cout << Date1.Days << "/" << Date1.Months << "/" << Date1.Year;
	system("pause>0");
	return 0;
}
