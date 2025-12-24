

#include <iostream>
using namespace std;
#include"Input.h";
int main()
{

	short num ;
	cin >> num;
	(num > 0) ?cout << "positive":cout << "negative";
	cout << endl;
	(num==0)?cout<<"zero": (num > 0) ? cout << "positive" : cout << "negativ";
   
}
