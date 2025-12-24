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
//
sDate ReadFullDate()
{
	sDate Date;

	cout << "\nplease enter day :";
	cin >> Date.Day;
	cout << "\nplease enter month :";
	cin >> Date.Month;
	cout << "\nplease enter year :";
	cin >> Date.Year;
	return Date;
}

short CalculateVacationDays(sDate DateFrom, sDate DateTo)
{
	short DaysCount = 0;
	while (IsDate1BeforeDate2(DateFrom, DateTo))
	{
		if (IsBusinessDay(DateFrom))
			DaysCount++;
		DateFrom = IncreaseDateByOne(DateFrom);
	}
	return DaysCount;
}
sDate CalculateVacationReturnDate(sDate Date,short VacationDays)
{
	
	while (VacationDays!=0)
	{
		
		if (IsBusinessDay(Date))
			VacationDays--;
			Date = IncreaseDateByOne(Date);
	}
	
	return Date;
}
int main()
{
	short VacationDays;
	cout << "\nenter vacation start date \n";
	sDate DateFrom = ReadFullDate();
	cout << "\nenter vacation days \n";
	cin >> VacationDays;
	sDate DateTo= CalculateVacationReturnDate(DateFrom, VacationDays);

	cout << "\nVacationStart: \n";
	cout << DateFrom.Day << "/" << DateFrom.Month << "/" << DateFrom.Year << " , ";
	cout << DayShortName(DayOfWeekOrder(DateFrom));
	cout << "\nVacationEnds: \n";
	cout << DateTo.Day << "/" << DateTo.Month << "/" << DateTo.Year << " , ";
	cout << DayShortName(DayOfWeekOrder(DateTo));
	
}


