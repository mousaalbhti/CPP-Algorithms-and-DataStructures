// #47-#53.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#pragma warning (disable : 4996);
#include <iostream>
#include <ctime>
using namespace std;
struct sDate
{
	short Year;
	short Month;
	short Day;
};

bool isLeapYear(short year)
{
	return ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0);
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
short numberOfDaysInAMonth(short year, short month)
{
	if (month <= 0 || month > 12)
		return 0;

	bool is30Days = (month == 4 || month == 6 || month == 9 || month == 11);

	return (month == 2) ? (isLeapYear(year)) ? 29 : 28 : (is30Days) ? 30 : 31;
}


bool IsLastMonthInYear(short Month)
{
	return (Month == 12);
}
bool IsLastDayInMonth(sDate Date)
{
	return (Date.Day == NumberOfDaysInMonth(Date.Year, Date.Month));
}
bool IsDate1BeforeDate2(sDate Date1, sDate Date2)
{
	return  Date1.Year < Date2.Year ? true : Date1.Year == Date2.Year ? Date1.Month < Date2.Month ? true : Date1.Month == Date2.Month ? Date1.Day < Date2.Day : false : false;
}
sDate IncreaseDateByOne(sDate Date)
{
	if (IsLastDayInMonth(Date))
	{
		if (IsLastMonthInYear(Date.Month))
		{
			Date.Day = 1;
			Date.Month = 1;
			Date.Year++;
		}
		else
		{
			Date.Day = 1;
			Date.Month++;
		}
	}
	else
	{
		Date.Day++;
	}

	return Date;
}

int GetDiffrenceBtweenDats(sDate Date1, sDate Date2, bool IncludeEndDay = false)
{
	int Day = 0;
	while (IsDate1BeforeDate2(Date1, Date2))
	{
		Day++;
		Date1 = IncreaseDateByOne(Date1);
	}
	return IncludeEndDay ? ++Day : Day;
}






short DayOfWeekOrder(sDate Date)
{
	short a, y, m, d;
	a = (14 - Date.Month) / 12;
	y = Date.Year - a;
	m = Date.Month + (12 * a) - 2;
	return d = (Date.Day + Date.Year + (y / 4) - (y / 100) + (y / 400) + (31 * m / 12)) % 7;
}
string DayShortName(short DayOfWeekOrder)
{
	string arrDayName[7] = { "Sun","Mon","Tue","Wed","Thu","Fri","Sat" };
	return arrDayName[DayOfWeekOrder];
}
sDate getSystemTime()
{
	sDate date;

	time_t t = time(0);
	tm* now = localtime(&t);
	date.Year = now->tm_year + 1900;
	date.Month = now->tm_mon + 1;
	date.Day = now->tm_mday;

	return date;
}
bool IsEndOfWeek(sDate Date)
{
	return DayOfWeekOrder(Date) == 6;
}
bool IsWeekEnd(sDate Date)
{
	short DayIndex = DayOfWeekOrder(Date);
	return (DayIndex == 5 || DayIndex == 6);
}
bool IsBusinessDay(sDate Date)
{
	return !IsWeekEnd(Date);
}
short DaysUntilTheEndOfWeek(sDate Date)
{
	return 6 - DayOfWeekOrder(Date);
}
short DaysUntilTheEndOfMonth(sDate Date)
{
	sDate EndOfMonthDate;
	EndOfMonthDate.Day = numberOfDaysInAMonth(Date.Year, Date.Month);
	EndOfMonthDate.Month = Date.Month;
	EndOfMonthDate.Year = Date.Year;
	return GetDiffrenceBtweenDats(Date, EndOfMonthDate, true);
}
short DaysUntilTheEndOfYear(sDate Date)
{
	sDate EndOfYearDate;
	EndOfYearDate.Day = 31;
	EndOfYearDate.Month = 12;
	EndOfYearDate.Year = Date.Year;
	return GetDiffrenceBtweenDats(Date, EndOfYearDate, true);
}

int main()
{
	sDate Date1 = getSystemTime();
	cout << "\nto day Is:";
	cout << Date1.Day << "/" << Date1.Month << "/" << Date1.Year<<" , ";
	cout << DayShortName(DayOfWeekOrder(Date1));
	//
	cout << "\n\n";
	if (IsEndOfWeek(Date1))
		cout << "\nYes it the end of week";
	else
		cout << "\nNo it is not the end of week"; 
	//
	cout << "\n\n";
	if (IsWeekEnd(Date1))
		cout << "\nYes it  weekend";
	else
		cout << "\nNo it is "<< DayShortName(DayOfWeekOrder(Date1));
	//
	cout << "\n\n";
	if (IsBusinessDay(Date1))
		cout << "\nYes it Business Day";
	else
		cout << "\nNo it is not Business Day";
	//
	cout << "\n\n";
	cout << "the days Until the end of the week : " << DaysUntilTheEndOfWeek(Date1);
	cout << "\n\n";
	//
	cout << "the days Until the end of the Month : " << DaysUntilTheEndOfMonth(Date1);
	cout << "\n\n";
	//
	cout << "the days Until the end of the year  : " << DaysUntilTheEndOfYear(Date1);

}

