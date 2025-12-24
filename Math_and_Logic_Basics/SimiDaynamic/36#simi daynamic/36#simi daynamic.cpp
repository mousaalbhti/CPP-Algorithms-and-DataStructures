
#include <iostream>
using namespace std;
int RedaPositiveNumber(string message)
{
	int number = 0;
	do
	{
		cout << message << endl;
		cin >> number;
	} while (number <= 0);
	cout << endl;
	return number;
}
void PrintArray(int arr[100], int& arrlength)
{
	for (int i = 0; i < arrlength; i++)
	{
		cout << arr[i] << " ";

	}
	cout << endl;
}
void AddNumberInArray(int number,int arr[100], int& arrlength)
{
	arrlength++;
	arr[arrlength - 1] = number;
}
void UserInput(int arr[100], int& arrlength)
{
	bool AddMore = true;

	do
	{
		
		AddNumberInArray(RedaPositiveNumber("please enter number"), arr, arrlength);
		cout << "\ndo you want to add more number [0]No [1]yes\n";
		cin >> AddMore;
	} while (AddMore);
}
int main()
{
	
	int arr[100], arrlength=0;
	UserInput(arr, arrlength);
	cout << "\nlength " << arrlength<<endl;
	PrintArray(arr, arrlength);

}
