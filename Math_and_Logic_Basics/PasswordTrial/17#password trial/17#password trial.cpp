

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


string ReadPasword()
{
	
	string password;
	cout << "enter password";
	cout << endl;
	cin >> password;
	return password;
}
bool GessPassword(string PassWord)
{
	
	int trail = 1;
	cout << "\n";
	string word = "";

	for (int i = 65; i <= 90; i++)
	{
		for (int j = 65; j <= 90; j++)
		{
			for (int k = 65; k <= 90; k++)
			{
				word = word + char(i);
				word = word + char(j);
				word = word + char(k);

				cout <<"trail [ "<<trail<<"]" << "  " << word << endl;
				
				if (PassWord == word)
				{
					cout << " found after   " << trail;
					cout << endl;
					cout << "password is   " << PassWord;
					return true;
				}
				trail++;
				word = "";
			}
		}
		cout << "----------------------------------------------------------------";
	}
}
int main()
{
	GessPassword(ReadPasword());
	return 0;
}