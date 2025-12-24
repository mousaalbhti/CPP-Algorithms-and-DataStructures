
#include <iostream>
#include <string>
#include<fstream>

using namespace std;
const string ClientFileName="Client.txt";
struct sClient
{
    string name;
    string AccountNumber;
    string PinCode;
    string Phone;
    double AccountBalance;
};
sClient ReadNewClient()
{
    sClient Client;
    cout << "enter Account NUmber ";
    getline(cin >>ws, Client.AccountNumber);
    cout << "Pin code";
    getline(cin, Client.PinCode);
    cout << "enter your name ";
    getline(cin, Client.name);
    cout << "enter phone number ";
    getline(cin, Client.Phone);
    cout << "enter Account balance ";
    cin >> Client.AccountBalance;
    return Client;
}
string ConvertToLine(sClient Client, string Separator = "//")
{
    string ClientRecord = "";
    ClientRecord += Client.AccountNumber + Separator;
    ClientRecord += Client.PinCode + Separator;
    ClientRecord += Client.name + Separator;
    ClientRecord += Client.Phone + Separator;
    ClientRecord += to_string(Client.AccountBalance);
    
    return ClientRecord;

}
void AddClientToFile(string FileName, string stDataline)
{
    fstream Myfile;
    Myfile.open(FileName, ios::out | ios::app);
    
    if (Myfile.is_open())
    {
        Myfile << stDataline << endl;
        Myfile.close();
    }
}
void AddNewClient()
{
    sClient Client;
    Client = ReadNewClient();
    AddClientToFile(ClientFileName, ConvertToLine(Client));
}
void AddClients()
{
    char AddMore= 'Y';
    do
    {
        system("cls");
        cout << "Add new client:\n\n";
        AddNewClient();
        cout << "Do you want to add more client\n";
        cin >> AddMore;
    } while (toupper(AddMore) == 'Y');
}
int main()
{
    AddClients();

}


