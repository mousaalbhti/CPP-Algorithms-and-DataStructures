

#include <iostream>
#include<vector>
using namespace std;

struct stEmploye 
{
    string FirstName;
    string LastName;
       int salary;
};

void ReadStruct(vector <stEmploye>& Employes)
{
    stEmploye TempEmploye;
    char user = 'Y';
    while (user == 'y' || user == 'Y')
    {
        cout << "enter Employe name\n";
        cin >> TempEmploye.FirstName;
        cout << "enter Employe  last name\n";
        cin >> TempEmploye.LastName;
        cout << "enter Employe salary\n";
        cin >> TempEmploye.salary;
        Employes.push_back(TempEmploye);
        cout << "\nDo you want to add more employe Y/N\n";
        cin >> user;
    }
}
void printStruct(vector <stEmploye>& Employe)
{
    cout << "the employes\n";
    for (stEmploye& TempEmploye : Employe)
    {
        cout << "Fitsrname:" << TempEmploye.FirstName<<endl;
        cout << "last name:" << TempEmploye.LastName << endl;
        cout << "salary   :" << TempEmploye.salary << endl;
    }
}

int main()
{
    vector <stEmploye> vNumbers;
    ReadStruct(vNumbers);
    printStruct(vNumbers);
}

