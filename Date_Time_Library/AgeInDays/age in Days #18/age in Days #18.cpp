#pragma warning (disable : 4996);
#include <iostream>
#include <ctime>
using namespace std;

struct stDate
{
	short year;
	short month;
	short day;
};

bool isLeapYear(short year)
{
	return ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0);
}

short numberOfDaysInAMonth(short year, short month)
{
	if (month <= 0 || month > 12)
		return 0;

	bool is30Days = (month == 4 || month == 6 || month == 9 || month == 11);

	return (month == 2) ? (isLeapYear(year)) ? 29 : 28 : (is30Days) ? 30 : 31;
}

bool isDate1BeforeTheDate2(stDate date1, stDate date2)
{
	return (date1.year < date2.year) ? true : ((date1.year == date2.year) ? ((date1.month < date2.month) ? true : (date1.month == date2.month) ? date1.day < date2.day : false) : false);
}

bool isLastDayInAMonth(stDate date)
{
	return (numberOfDaysInAMonth(date.year, date.month) == date.day);
}

bool isLastMonthInTheYear(short month)
{
	return (month == 12);
}


stDate increamentDateByOneDay(stDate date)
{
	if (isLastDayInAMonth(date))
	{
		if (isLastMonthInTheYear(date.month))
		{
			date.month = 1;
			date.day = 1;
			date.year++;
		}

		else
		{
			date.day = 1;
			date.month++;
		}
	}

	else
	{
		date.day++;
	}

	return date;
}


int getDifferenceInDays(stDate date1, stDate date2, bool includeEndDay = true)
{
	int countDays = 0;

	while (isDate1BeforeTheDate2(date1, date2))
	{
		countDays++;

		date1 = increamentDateByOneDay(date1);
	}

	return includeEndDay ? ++countDays : countDays;
}


stDate getSystemTime()
{
	stDate date;

	time_t t = time(0);
	tm* now = localtime(&t);
	date.year = now->tm_year + 1900;
	date.month = now->tm_mon + 1;
	date.day = now->tm_mday;

	return date;
}


short readYear()
{
	short year;

	cout << "Please Enter A Year ? : ";
	cin >> year;

	return year;
}

short readMonth()
{
	short month;

	cout << "Please Enter A Month ? : ";
	cin >> month;

	return month;
}


short readDay()
{
	short day;

	cout << "Please Enter A Day ? : ";
	cin >> day;

	return day;
}


stDate readFullDate()
{
	stDate date;

	date.year = readYear();
	date.month = readMonth();
	date.day = readDay();

	return date;
}

int main()
{
	cout << "Please Enter Your Date Of Birth : \n\n";

	stDate date1 = readFullDate();

	stDate date2 = getSystemTime();

	cout << "\n\nYour Age  Is : " << getDifferenceInDays(date1, date2, true) << " Day(s).\n\n";

	system("pause > 0");
	return 0;
}