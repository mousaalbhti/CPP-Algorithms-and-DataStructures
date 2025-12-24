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
sDate AddDaysOnDate(sDate Date, int DaysToAdd)
{

	int RemainingDaysToadd = DaysToAdd + TotalDaysFormBeginningOfYear(Date.Days, Date.Months, Date.Year);
	short MonthsDays = 0;
	Date.Months = 1;
	while (true)
	{
		MonthsDays = NumberOfDaysInMonth(Date.Year, Date.Months);
		if (RemainingDaysToadd > MonthsDays)
		{
			RemainingDaysToadd -= MonthsDays;
			Date.Months++;
			if (Date.Months > 12)
			{
				Date.Months = 1;
				Date.Year++;
			}

		}

		else
		{
			Date.Days = RemainingDaysToadd;
			break;
		}
	}

	return Date;
}
sDate ReadDate()
{
	sDate Date;
	Date.Days = ReadDay();
	Date.Months = ReadMonth();
	Date.Year = ReadYear();
	return Date;
}
int ReadDaysToAdd()
{
	short DaysToAdd;
	cout << "\nPlease enter the number of Days to add to the date? ";
	cin >> DaysToAdd;
	return DaysToAdd;
}
bool IsDate1BeforeDate2(sDate Date1, sDate Date2)
{
	return  Date1.Year < Date2.Year ? true : Date1.Year == Date2.Year ? Date1.Months < Date2.Months ? true : Date1.Months == Date2.Months ? Date1.Days < Date2.Days : false : false;
}
bool IsDate1EqualDate2(sDate Date1, sDate Date2)
{
	return Date1.Year == Date2.Year ? Date1.Months == Date2.Months ? Date1.Days == Date2.Days ? true : false : false : false;
}
bool IsDate1AfterDate2(sDate Date1, sDate Date2)
{
	return (!IsDate1BeforeDate2(Date1, Date2) && !IsDate1EqualDate2(Date1, Date2));
}
enum enCompareDate { Befor = -1, Equal = 0, After = 1 };
enCompareDate CompareDate(sDate Date1, sDate Date2)
{
	if (IsDate1BeforeDate2(Date1, Date2))
		return enCompareDate::Befor;
	if (IsDate1EqualDate2(Date1, Date2))
		return enCompareDate::Equal;
	return enCompareDate::After;
}
//
bool IsValidDate(sDate Date)
{
	if (Date.Months < 1 || Date.Months > 12)
		return false;
	if (Date.Days < 1 || Date.Days > 31)
		return false;

	if (Date.Months == 2)
	{
		if (isLeapYear(Date.Months))
		{
			if (Date.Days > 29)
				return false;
			
		}
			else
			{
				if (Date.Days > 28)
					return false;
			}
		
				
	}

	short DaysInMonth = NumberOfDaysInMonth(Date.Year,Date.Months);
	if (Date.Days > DaysInMonth)
		return false;
	
	return true;
}
int main()
{

	sDate Date = ReadDate();
	
	if (IsValidDate(Date))
		cout << "\ndate is valid";
	else
		cout << "\ndate is not valid";
	


	system("pause>0");
	return 0;
}
