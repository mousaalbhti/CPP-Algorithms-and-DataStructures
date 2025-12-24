#pragma once
#include <iostream>
using namespace std;
namespace MyInputLib{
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
}