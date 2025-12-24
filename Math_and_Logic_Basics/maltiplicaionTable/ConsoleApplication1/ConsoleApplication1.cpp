
#include <iostream>
using namespace std;

void tableHeader()
{

	for (int i = 1; i <= 10; i++)
	{
		cout << i << "\t";
	}
	cout <<"\n  --------------------------------------------------------------------------------------------------------\n";
}


string separetar(int i)
{
	if (i < 10)
		return"  |";
	else 
		return" |";
}
void maltiplicaionTable() 
{
	tableHeader(); 

	for (int i = 1; i <= 10; i++) 
	{
		cout << " " << i << separetar(i) << "\t";
		for (int j = 1; j <= 10; j++)
		{
			cout << i * j << "\t";
		}
		cout << endl;
	}
}




int main()
{
	maltiplicaionTable();
	
	return 0;
}

