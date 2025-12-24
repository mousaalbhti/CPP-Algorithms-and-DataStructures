
#include <iostream>
using namespace std;
short ReadYear()
{
	short Year;
	cout << "\nPlease enter a year of your Birth? ";
	cin >> Year;
	return Year;
}
short ReadMonth()
{
	short Month;
	cout << "\nPlease enter a Month Of your Birth? ";
	cin >> Month;
	return Month;
}
short ReadDay()
{
	short Day;
	cout << "\nPlease enter a Day Of your Birth? ";
	cin >> Day;
	return Day;
}
short DayOfWeekOrder(short Day, short Month, short Year)
{
	short a,y,m,d;
	a = (14 - Month) / 12;
	y = Year - a;
	m = Month + (12 * a) - 2;
	return d = (Day + Year + (y / 4) - (y / 100) + (y / 400) + (31 * m / 12)) % 7;
}
string DayShortName(short DayOfWeekOrder)
{
	string arrDayName[7] = { "Sun","Mon","Tue","Wed","Thu","Fri","Sat" };
	return arrDayName[DayOfWeekOrder];
}
int main()
{
	short Year = ReadYear();
	short Month = ReadMonth();
	short Day = ReadDay();
	cout << "\nDate      :" << Day << "/" << Month << "/" << Year;
	cout << "\nDay Order : " << DayOfWeekOrder(Day, Month, Year);  
	cout << "\nDay Name  : " << DayShortName(DayOfWeekOrder(Day, Month, Year));
}
