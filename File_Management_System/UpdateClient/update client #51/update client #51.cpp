
#include <iostream>
#include <string>
#include<fstream>
#include<vector>
#include<iomanip>
using namespace std;
const string ClientFileName = "Client.txt";
struct sClient
{
    string name;
    string AccountNumber;
    string PinCode;
    string Phone;
    double AccountBalance;
    bool MarkForDelete = false;
};
sClient ReadNewClient()
{
    sClient Client;
    cout << "enter Account NUmber ";
    getline(cin >> ws, Client.AccountNumber);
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
vector<string> SplitString(string S1, string Delim)
{
    vector<string> vString;
    short pos = 0;
    string sWord;

    while ((pos = S1.find(Delim)) != std::string::npos)
    {
        sWord = S1.substr(0, pos);
        if (sWord != "")
        {
            vString.push_back(sWord);
        } S1.erase(0, pos + Delim.length());
    } if (S1 != "") {

        vString.push_back(S1);
    }
    return vString;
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
    fstream MyFile;
    MyFile.open(FileName, ios::out | ios::app);

    if (MyFile.is_open())
    {
        MyFile << stDataline << endl;
        MyFile.close();
    }
}
sClient ConvertLinetoRecord(string Line, string Seperator = "//")
{
    sClient Client;
    vector<string> vClientData;
    vClientData = SplitString(Line, Seperator);
    Client.AccountNumber = vClientData[0];
    Client.PinCode = vClientData[1];
    Client.name = vClientData[2];
    Client.Phone = vClientData[3];
    Client.AccountBalance = stod(vClientData[4]);

    return Client;
}
void AddNewClient()
{
    sClient Client;
    Client = ReadNewClient();
    AddClientToFile(ClientFileName, ConvertToLine(Client));
}
void AddClients()
{
    char AddMore = 'Y';
    do
    {
        system("cls");
        cout << "Add new client:\n\n";
        AddNewClient();
        cout << "Do you want to add more client\n";
        cin >> AddMore;
    } while (toupper(AddMore) == 'Y');
}
vector <sClient>LoadClientsDataFromFile(string FileName)
{
    vector<sClient>vClients;
    fstream MyFile;
    MyFile.open(FileName, ios::in);
    if (MyFile.is_open())
    {
        string Line;
        sClient Client;
        while (getline(MyFile, Line))
        {
            Client = ConvertLinetoRecord(Line);
            vClients.push_back(Client);
        }
        MyFile.close();
    }
    return vClients;
}
void PrintClientRecord(sClient Client)
{
    cout << "| " << setw(15) << left << Client.AccountNumber;
    cout << "| " << setw(10) << left << Client.PinCode;
    cout << "| " << setw(20) << left << Client.name;
    cout << "| " << setw(12) << left << Client.Phone;
    cout << "| " << setw(12) << left << Client.AccountBalance;
}
void PrintAllClientsData(vector <sClient> vClients)
{
    cout << "\n\t\t\t\t\tClient List (" << vClients.size() << ") Client(s).";
    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
    cout << "| " << left << setw(15) << "Account Number";
    cout << "| " << left << setw(10) << "Pin Code";
    cout << "| " << left << setw(20) << "Client Name";
    cout << "| " << left << setw(12) << "Phone";
    cout << "| " << left << setw(12) << "Balance";
    cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
    for (sClient Client : vClients)
    {
        PrintClientRecord(Client);
        cout << endl;
    }     cout << "\n_______________________________________________________";
    cout << "_________________________________________\n" << endl;
}
string ReadClientAccountNumber()
{
    string AccountNumber = "";
    cout << "enter client number\n";
    cin >> AccountNumber;
    return AccountNumber;
}
bool FiendClientByAccountNumber(string AccentNumber, vector <sClient>vClients, sClient& Client)
{

    for (sClient& c : vClients)
    {
        if (c.AccountNumber == AccentNumber)
        {
            Client = c;
            return true;
        }
    }
    return false;
}
void PrintClientCard(sClient Client)
{
    cout << "\nThe following are the client details:\n";
    cout << "\nAccount Number: " << Client.AccountNumber;
    cout << "\nPin Code     : " << Client.PinCode;
    cout << "\nName         : " << Client.name;
    cout << "\nPhone        : " << Client.Phone;
    cout << "\nAccount Balance: " << Client.AccountBalance;
}
bool MarkClientNumberForDeleteByAccentNumber(string AccountNumber, vector <sClient>& vClient)
{
    for (sClient &c : vClient)
    {
        if (c.AccountNumber == AccountNumber)
        {
            c.MarkForDelete = true;
            return true;
        }
    }
    return false;
}
vector <sClient> SaveClientDataToFile(string FileName, vector <sClient>& vClient)
{
    fstream MyFile;
    MyFile.open(FileName, ios::out);
    string DataLine;
    if (MyFile.is_open())
    {
        for (sClient c : vClient)
        {
            if (c.MarkForDelete == false)
            {
                DataLine = ConvertToLine(c);
                MyFile << DataLine << endl;
            }
        }
        MyFile.close();
    }
    return vClient;
}
sClient ChangeClientRecord(string AccountNumber)
{
    sClient Client;
    Client.AccountNumber = AccountNumber;
    cout << "Pin code";
    getline(cin >> ws, Client.PinCode);
    cout << "enter your name ";
    getline(cin, Client.name);
    cout << "enter phone number ";
    getline(cin, Client.Phone);
    cout << "enter Account balance ";
    cin >> Client.AccountBalance;

    return Client;
}
bool UpdateClientByAccountNumber(string AccountNumber, vector <sClient>& vClient)
{
    sClient Client;
    char Answer = 'n';
    if (FiendClientByAccountNumber(AccountNumber,vClient,Client))
    {
        PrintClientCard(Client);
        cout << "do you want to Update this account/n ?\n";
        cin >> Answer;
        if (Answer == 'Y'||Answer== 'y')
        {
            for (sClient & C : vClient)
            {
                if (C.AccountNumber == AccountNumber)
                {
                   C=ChangeClientRecord(AccountNumber);
                    break;
                }
            }
            SaveClientDataToFile(ClientFileName, vClient);
            return true;
        }
    }
    else
    {
        cout << "the client not found";
        return false;
    }
}

int main()
{
    //AddClients();
    vector<sClient>vClients = LoadClientsDataFromFile(ClientFileName);
    string AccentNumber = ReadClientAccountNumber();
    UpdateClientByAccountNumber(AccentNumber, vClients);

    system("pause>0"); 
    return 0;

}


