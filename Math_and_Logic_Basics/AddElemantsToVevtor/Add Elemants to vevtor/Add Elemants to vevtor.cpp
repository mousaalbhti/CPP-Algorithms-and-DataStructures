

#include <iostream>
#include<vector>
using namespace std;

void ReadNumber(vector <int> &vNumbers)
{
    int number;
    char user='Y';
    while (user == 'y' || user == 'Y')
    {
        cout << "enter number\n";
        cin >> number;
        vNumbers.push_back(number);
        cout << "\nDo you want to add more number Y/N\n";
        cin >> user;
    }
}
void printNumber(vector <int> &vNumbers)
{
    cout << "the vector numbers= ";
    for (int &number : vNumbers)
    {
        cout <<" " << number;
    }
}

int main()
{
    vector <int> vNumbers;
    ReadNumber(vNumbers);
    printNumber(vNumbers);
}

