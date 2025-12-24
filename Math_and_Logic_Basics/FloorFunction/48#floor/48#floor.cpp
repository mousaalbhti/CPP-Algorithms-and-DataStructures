

#include <iostream>
using namespace std;
float read_number() {
	float num;
	cout << "enter number\n";
	cin >> num;
	return num;
}
float GetFraction(float number)
{
	return number - int(number);
}
int MyRound(float number)
{
	int IntPart = int(number);
	float FractionPart = GetFraction(number);
	if (abs(FractionPart) >= .5)
	{
		if (number > 0)
			return ++IntPart;
		else
			return --IntPart;


	}
	else
	{
		return IntPart;
	}
}
int MyFloor(float number)
{
	if (number < 0)
	{
		if (abs(GetFraction(number)) > 0)
			return int(--number);
		else
			return int(number);
	}
	else
	{
		return int(number);
	}
}
int main()
{
	float number = read_number();
	cout << MyFloor(number)<<endl;
	cout<<floor(number);
}
