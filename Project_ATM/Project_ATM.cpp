#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iomanip>

using namespace std;

const string ClientsFileName = "Clients.txt";
void ShowATMMainMenue();
void Login();
void ShowNormalWithdrowATMScreen();
void ShowATQucikWithdraw();
struct sClient
{
    string AccountNumber;
    string PinCode;
    string Name;
    string Phone;
    double AccountBalance;
    bool MarkForDelete = false;
};
sClient CurrentClient;
enum enATMMainMenueOptions {
    eQuickWithdraw=1,eNormalWithDraw=2,eDeposit=3,
    eCheckBalance=4,eLogout=5
};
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
        }

        S1.erase(0, pos + Delim.length());
    }

    if (S1 != "")
    {
        vString.push_back(S1);
    }

    return vString;

}
sClient ConvertLinetoRecord(string Line, string Seperator = "#//#")
{

    sClient Client;
    vector<string> vClientData;

    vClientData = SplitString(Line, Seperator);

    Client.AccountNumber = vClientData[0];
    Client.PinCode = vClientData[1];
    Client.Name = vClientData[2];
    Client.Phone = vClientData[3];
    Client.AccountBalance = stod(vClientData[4]);


    return Client;

}
vector <sClient> LoadCleintsDataFromFile(string FileName)
{

    vector <sClient> vClients;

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
bool FindClientByAccountNumberAndPinCode(string AccountNumber,string PinCode , sClient& Client)
{

    vector <sClient> vClients = LoadCleintsDataFromFile(ClientsFileName);
    for (sClient C : vClients)
    {

        if (C.AccountNumber == AccountNumber && C.PinCode == PinCode)
        {
            Client = C;
            return true;
        }

    }
    return false;

}
void GoBackToATMMainMenue()
{
    cout << "\n\nPress any key to go back to ATM Main Menue...";
    system("pause>0");
    ShowATMMainMenue();
}
string ConvertRecordToLine(sClient Client, string Seperator = "#//#")
{

    string stClientRecord = "";

    stClientRecord += Client.AccountNumber + Seperator;
    stClientRecord += Client.PinCode + Seperator;
    stClientRecord += Client.Name + Seperator;
    stClientRecord += Client.Phone + Seperator;
    stClientRecord += to_string(Client.AccountBalance);

    return stClientRecord;

}
vector <sClient> SaveCleintsDataToFile(string FileName, vector <sClient> vClients)
{

    fstream MyFile;
    MyFile.open(FileName, ios::out);

    string DataLine;

    if (MyFile.is_open())
    {

        for (sClient C : vClients)
        {

                DataLine = ConvertRecordToLine(C);
                MyFile << DataLine << endl;
   
        }

        MyFile.close();

    }

    return vClients;

}
bool DepositBalanceToClientByAccountNumber(double Amount, vector <sClient>& vClients)
{

    
    char Answer = 'n';
    cout << "\n\nAre you sure you want perfrom this transaction? y/n ? ";
    cin >> Answer;
    if (Answer == 'y' || Answer == 'Y')
    {

        for (sClient& C : vClients)
        {
            if (C.AccountNumber == CurrentClient.AccountNumber&&C.PinCode== CurrentClient.PinCode)
            {
                C.AccountBalance += Amount;

                SaveCleintsDataToFile(ClientsFileName, vClients);
                
                cout << "\n\nDone Successfully. New balance is: " << C.AccountBalance;

                return true;
            }

        }


        return false;
    }

}
double ReadDepositAmount()
{
    double Amount;
    do
    {
        cout << "Enter a Positive Deposit Amount ?";
        cin >> Amount;

    } while (Amount <= 0);
    
    return Amount;
}
void DepositAmountToClient()
{
   
    
    double Amount = ReadDepositAmount();

    vector <sClient> vClients = LoadCleintsDataFromFile(ClientsFileName);

    DepositBalanceToClientByAccountNumber(Amount, vClients);

    CurrentClient.AccountBalance += Amount;
   

}
void ShowDepositATMScreen()
{
    cout << "===========================================\n";
    cout << "\t\tDeposit Screen\n";
    cout << "===========================================\n";
    DepositAmountToClient();

}
void GoBackNormalWithdrow()
{
    cout << "\npress Any Key to continus...";
    system("pause>0");
    ShowNormalWithdrowATMScreen();
}
void NormalWithdrowToClient()
{

    int Amount=0;
    do
    {
        cout << "Enter an amount multiple of 5`s  ?";
        cin >> Amount;
    } while (Amount % 5 != 0);

    
    

    if (Amount > CurrentClient.AccountBalance)
    {
        cout << "The amount exceeds your balance, make another choice." << endl;
        GoBackNormalWithdrow();
    }

    vector <sClient> vClients = LoadCleintsDataFromFile(ClientsFileName);
    DepositBalanceToClientByAccountNumber(Amount * -1, vClients);
    CurrentClient.AccountBalance -= Amount;
    

}
void ShowNormalWithdrowATMScreen()
{
    system("cls");
    cout << "===========================================\n";
    cout << "\t Normal Withdrow Screen \n";
    cout << "===========================================\n";
    NormalWithdrowToClient();
    

}
void ShowCheckBalanceScreen()
{
    cout << "===========================================\n";
    cout << "\tCheck Balance Screen \n";
    cout << "===========================================\n";
    
    cout << "Your Balance is " << CurrentClient.AccountBalance << endl;
    cout << "\n";

}
void GoBackQucikWithdrow()
{
    cout << "\npress Any Key to continus...";
    system("pause>0");
    ShowATQucikWithdraw();
}
short GetQuickWithDrawAmount(int Amount)
{
    switch (Amount)
    {
    case 1:
        return 20;
    case 2:
        return 50;
    case 3:
        return 100;
    case 4:
        return 200;
    case 5:
        return 400;
    case 6:
        return 600;
    case 7:
        return 800;
    case 8:
        return 1000;
    default:
        return ;
    };

}
void PerfromQucikWithdrawOption(short QucikWithdrawOption)
{
    if (QucikWithdrawOption == 9)
        return;

    short WithDrawBalance = GetQuickWithDrawAmount(QucikWithdrawOption);

    if (WithDrawBalance > CurrentClient.AccountBalance)
    {
        cout << "The amount exceeds your balance, make another choice." << endl;
        GoBackQucikWithdrow();
    }

    vector <sClient> vClients = LoadCleintsDataFromFile(ClientsFileName);
    DepositBalanceToClientByAccountNumber(WithDrawBalance * -1, vClients);
    CurrentClient.AccountBalance -= WithDrawBalance;

}
short ReadQucikWithdrawOption()
{
    short Choice = 0;
    while (Choice < 1 || Choice>12)
    {
        cout << "Choose what to Withdraw from ? [1 to 8]? ";

        cin >> Choice;
    }
    

    return Choice;
}
void ShowATQucikWithdraw()
{
    system("cls");
    cout << "===========================================\n";
    cout << "\t\tóQucik withdraw \n";
    cout << "===========================================\n";
    cout << "\t[1] 20         [2] 50 \n";
    cout << "\t[3] 100        [4] 200\n";
    cout << "\t[5] 400        [6] 600\n";
    cout << "\t[7] 800        [8] 1000\n";
    cout << "\t[9] Exit\n"; 


    cout << "===========================================\n";
    cout << "Your Balance is " << CurrentClient.AccountBalance << endl;

    PerfromQucikWithdrawOption(ReadQucikWithdrawOption());
}
void PerfromATMMainMenueOption(enATMMainMenueOptions ATMMainMenueOption)
{
    switch (ATMMainMenueOption)
    {
    case enATMMainMenueOptions::eQuickWithdraw:
    {
        system("cls");
        ShowATQucikWithdraw();
        GoBackToATMMainMenue();
        break;
    }
    case enATMMainMenueOptions::eNormalWithDraw:
    {  
        system("cls");
    ShowNormalWithdrowATMScreen();
    GoBackToATMMainMenue();
    break;
    }
    case enATMMainMenueOptions::eDeposit:
    { 
        system("cls");
         ShowDepositATMScreen();
          GoBackToATMMainMenue();
          break;
    }
    case enATMMainMenueOptions::eCheckBalance:
    {   
         system("cls");
         ShowCheckBalanceScreen();
         GoBackToATMMainMenue();
         break;
    }
    case enATMMainMenueOptions::eLogout:
    { 
        system("cls");
         Login();
          break;
    }
    }

}
short ReadATMMainMenueOption()
{
    cout << "Choose what do you want to do? [1 to 5]? ";
    short Choice = 0;
    cin >> Choice;

    return Choice;
}
void ShowATMMainMenue()
{
    system("cls");
    cout << "===========================================\n";
    cout << "\tWelcom is " << CurrentClient.Name << endl;
    cout << "\tATM Main Menue Screen\n";
    cout << "===========================================\n";
    cout << "\t[1] Quick WithDraw.\n";
    cout << "\t[2] Normal WithDraw.\n";
    cout << "\t[3] Deposit.\n";
    cout << "\t[4] Check Balances.\n";
    cout << "\t[5] Logout.\n";
   
    cout << "===========================================\n";


    PerfromATMMainMenueOption((enATMMainMenueOptions)ReadATMMainMenueOption());
}
bool  LoadClientrInfo(string AcountNumber,string pinCode)
{

    if (FindClientByAccountNumberAndPinCode(AcountNumber ,pinCode , CurrentClient))
        return true;
    else
        return false;

}
void Login()
{
    bool LoginFaild = false;

    string Username, Password;
    do
    {
        system("cls");

        cout << "\n---------------------------------\n";
        cout << "\tLogin Screen";
        cout << "\n---------------------------------\n";

        if (LoginFaild)
        {
            cout << "Invlaid Account Number!\n";
        }

        string AccountNumber;
        cout << "Please Enter Account Number ?";
        getline(cin, AccountNumber);

        string PinCode;
        cout << "Please Enter PinCode ?";
        getline(cin, PinCode);

        LoginFaild = !LoadClientrInfo(AccountNumber,PinCode);

    } while (LoginFaild);

    ShowATMMainMenue();

}

int main()
{

    Login();


    system("pause>0");
    return 0;
}