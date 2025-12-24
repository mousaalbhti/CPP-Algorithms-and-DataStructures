
#include <iostream>
using namespace std;
float read_number() {
	float num;
	cout << "enter number\n";
	cin >> num;
	return num;
}
int MySqrt(float number)
{
	return pow(number, 0.5);
}
int main()
{
	float number = read_number();
    cout << MySqrt(number)<<endl;
	cout << sqrt(number);
}
