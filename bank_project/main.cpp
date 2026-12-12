#include <cctype>
#include <cstddef>
#include <fstream>
#include <iostream>
#include <limits>
#include <string>
using namespace std;

void RunBankSystem(const string &Filename);

void RunTransactionsMenu(const string &Filename);

const string FILE_NAME = "Clients.txt";

struct stClient
{
  string AccountNumber;
  string PinCode;
  string Name;
  string Phone;
  double AccountBalance;
};

enum enMainMenueOptions
{
  eListClients = 1,
  eAddNewClient = 2,
  eDeleteClient = 3,
  eUpdateClientInfo = 4,
  eFindClient = 5,
  eTransactions = 6,
  eExit = 7
};

enum enTransactionsMenuOptions
{
  eDeposit = 1,
  eWithdraw = 2,
  eTotalBalances = 3,
  eMainMenu = 4
};

stClient ReadClientData(bool ReadAccountNumber = true)
{
  stClient Client{};

  if (ReadAccountNumber)
  {
    cout << "Enter Account Number: ";
    getline(cin >> ws, Client.AccountNumber);
  }

  cout << "Enter Pin Code: ";
  getline(cin >> ws, Client.PinCode);

  cout << "Enter Client Name: ";
  getline(cin, Client.Name);

  cout << "Enter Phone Number: ";
  getline(cin, Client.Phone);

  cout << "Enter Account Balance: ";
  cin >> Client.AccountBalance;

  return Client;
}

string ConvertClientToLine(const stClient &Client, string Separator = "|")
{
  return Client.AccountNumber + Separator + Client.PinCode + Separator +
         Client.Name + Separator + Client.Phone + Separator +
         to_string(Client.AccountBalance);
}

void BackToMainMenu(string Filename)
{
  cout << "\nPress Enter to go back to Main Menu..." << endl;

  cin.ignore(numeric_limits<streamsize>::max(), '\n');
  cin.get();
  RunBankSystem(Filename);
}

void BackToMainTransactionsMenu(const string &Filename)
{
  cout << "\nPress Enter to go back to Transactions Menu..." << endl;

  cin.ignore(numeric_limits<streamsize>::max(), '\n');
  cin.get();

  RunTransactionsMenu(Filename);
}

vector<string> SplitString(const string &Text, char Delim)
{
  string Word = "";
  vector<string> Tokens;

  for (int i = 0; i < Text.length(); i++)
  {
    if (Text[i] != Delim)
    {
      Word += Text[i];
    }
    else if (!Word.empty())
    {
      Tokens.push_back(Word);
      Word = "";
    }
  }

  if (!Word.empty())
  {
    Tokens.push_back(Word);
  }

  return Tokens;
}

stClient ConvertLinetoRecord(const string &Line, char Separator = '|')
{
  vector<string> tokens = SplitString(Line, Separator);
  stClient Client;
  Client.AccountNumber = tokens[0];
  Client.PinCode = tokens[1];
  Client.Name = tokens[2];
  Client.Phone = tokens[3];
  Client.AccountBalance = stod(tokens[4]);
  return Client;
}

void PrintClientRecord(stClient Client)
{
  cout << "\n\nThe following is the extracted client record:\n";
  cout << "\nAccout Number: " << Client.AccountNumber;
  cout << "\nPin Code : " << Client.PinCode;
  cout << "\nName : " << Client.Name;
  cout << "\nPhone : " << Client.Phone;
  cout << "\nAccount Balance: " << Client.AccountBalance;
}

void LoadDataFromFileToVector(string FileName, vector<stClient> &vContent)
{
  fstream File;
  stClient Client;
  string Line;
  File.open(FileName, ios::in);

  if (File.is_open())
  {
    while (getline(File, Line))
    {
      Client = ConvertLinetoRecord(Line);
      vContent.push_back(Client);
    }
    File.close();
  }
}

bool FindClient(const string &FileName, string AccountNumber)
{
  fstream File;
  File.open(FileName, ios::in);
  string Line = "";

  if (!File.is_open())
  {
    cout << "Filed Open File" << endl;
  }

  else
  {

    while (getline(File, Line))
    {

      if (Line.find(AccountNumber) != string::npos)
      {
        return true;
      }
    }
  }

  return false;
}

stClient GetClientByAccountNumber(const string &FileName, const string &AccountNumber)
{
  fstream File;
  File.open(FileName, ios::in);

  string Line = "";
  stClient Client{};

  if (!File.is_open())
  {
    cout << "Failed to open file" << endl;
    return stClient{};
  }

  while (getline(File, Line))
  {
    if (!Line.empty())
    {
      Client = ConvertLinetoRecord(Line);
      if (Client.AccountNumber == AccountNumber)
      {

        return Client;
      }
    }
  }

  File.close();

  return stClient{};
}

void AddNewClient(const string &Filename, const stClient &newClient)
{

  if (FindClient(Filename, newClient.AccountNumber))
  {
    cout << "[ " << newClient.AccountNumber << " ] already exists" << endl;
    BackToMainMenu(Filename);
    return;
  }

  fstream File;
  bool FaildAdedClient = false;
  char Choice;
  File.open(Filename, ios::out | ios::app);

  if (!File.is_open())
  {
    cout << "Failed to open file" << endl;
    return;
  }

  File << ConvertClientToLine(newClient) << "\n";
  if (File.fail())
  {
    cout << "Failed to save client" << endl;
    BackToMainMenu(Filename);
    return;
  }
  FaildAdedClient = true;

  cout << "Client Added Successfully, do you want to add more clients? Y/N? ";
  cin >> Choice;

  if (FaildAdedClient)
  {
    if (Choice == 'n' || Choice == 'N')
    {
      File.close();
      BackToMainMenu(Filename);
      return;
    }
    else
    {
      stClient newClient2 = ReadClientData();
      AddNewClient(Filename, newClient2);
    }
  }
}

string GetClient(const string &Filename, const string &AccountNumber)
{
  string ClientInfo = "";
  string Line = "";
  bool IsClientFound = false;
  fstream File;
  File.open(Filename, ios::in);

  if (!File.is_open())
  {
    cout << "Failed to open file" << endl;
  }

  while (getline(File, Line))
  {
    if (Line.find(AccountNumber) != string::npos)
    {
      IsClientFound = true;
      ClientInfo = Line;
      break;
    }
  }
  if (IsClientFound)
  {
    return ClientInfo;
  }
  else
  {
    cout << "[ " << AccountNumber << " ] Client Not Found -)" << endl;
  }
  File.close();
  return "";
}

void UpdateClientOldInfo(stClient &OldInfoClient, const stClient &NewInfo)
{
  OldInfoClient.PinCode = NewInfo.PinCode;
  OldInfoClient.Name = NewInfo.Name;
  OldInfoClient.Phone = NewInfo.Phone;
  OldInfoClient.AccountBalance = NewInfo.AccountBalance;
}

void UpdateClientInfo(const string &Filename, const string &AccountNumber)
{
  string Line = "";
  fstream File;
  stClient OldInfoClient;
  vector<stClient> Clients;
  char Choice;
  bool IsClientFound = false;

  File.open(Filename, ios::in);

  if (!File.is_open())
  {
    cout << "Failed to open file" << endl;
    return;
  }

  while (getline(File, Line))
  {
    if (Line != "")
    {
      OldInfoClient = ConvertLinetoRecord(Line);
      Clients.push_back(OldInfoClient);
    }
  }

  for (stClient &c : Clients)
  {
    if (AccountNumber == c.AccountNumber)
    {
      PrintClientRecord(c);
      cout << endl;
      cout << "Are you sure you want to update this client? y/n ?";
      cin >> Choice;

      if (Choice == 'y' || Choice == 'Y')
      {
        stClient newInfo = ReadClientData();
        UpdateClientOldInfo(c, newInfo);
        IsClientFound = true;
        break;
      }
    }
  }
  File.close();

  if (!IsClientFound)
  {
    cout << "Client Not Found" << endl;
    return;
  }

  File.open(Filename, ios::out);

  if (!File.is_open())
  {
    cout << "Failed to open file" << endl;
    return;
  }

  for (const stClient &c : Clients)
  {
    File << ConvertClientToLine(c) << '\n';
  }

  File.close();

  if (File.fail())
  {
    cout << "Failed to save clients" << endl;
    return;
  }

  cout << "Client Updated Successfully" << endl;
}

void DeleteClient(const string &Filename, const string &AccountNumber)
{
  fstream File;
  string Line = "";
  bool IsClientDeleted = false;
  stClient Client;
  char Choice;
  vector<stClient> vClients;

  File.open(Filename, ios::in);

  if (!File.is_open())
  {
    cout << "Failed to open file" << endl;
    return;
  }

  while (getline(File, Line))
  {
    if (Line != "")
    {
      Client = ConvertLinetoRecord(Line);

      if (Client.AccountNumber == AccountNumber)
      {
        cout << "Are you sure you want to delete this client? y/n ? ";
        cin >> Choice;
        if (Choice == 'y' || 'Y')
        {
          IsClientDeleted = true;
          continue;
        }
      }

      vClients.push_back(Client);
    }
  }

  PrintClientRecord(Client);
  cout << endl;
  if (File.bad() || !File.eof())
  {
    cout << "Failed to read file" << endl;
    return;
  }

  File.close();

  if (!IsClientDeleted)
  {
    cout << "Client Not Found" << endl;
    BackToMainMenu(Filename);
    return;
  }

  File.open(Filename, ios::out);

  if (!File.is_open())
  {
    cout << "Failed to open file" << endl;
    return;
  }

  for (const stClient &Client : vClients)
  {
    File << ConvertClientToLine(Client) << '\n';
  }

  File.close();

  if (File.fail())
  {
    cout << "Failed to save clients" << endl;
    BackToMainMenu(Filename);
    return;
  }

  cout << "Client Deleted Successfully" << endl;
  BackToMainMenu(Filename);
}

int CountClients(const string &Filename)
{
  int Counter = 0;
  fstream File;
  string Line = "";

  File.open(Filename, ios::in);
  if (!File.is_open())
  {
    cout << "Failed to open file" << endl;
  }

  while (getline(File, Line))
  {
    if (Line != "")
    {
      Counter++;
    }
  }
  return Counter;
}

float TotalBalances(const string &Filename)
{
  float Balances = 0;
  fstream File;
  stClient Client;
  string Line = "";
  vector<stClient> vClients;

  File.open(Filename, ios::in);
  if (!File.is_open())
  {
    cout << "Failed to open file" << endl;
  }

  while (getline(File, Line))
  {
    Client = ConvertLinetoRecord(Line);
    vClients.push_back(Client);
  }

  for (stClient &c : vClients)
  {
    Balances += c.AccountBalance;
  }
  File.close();
  return Balances;
}

void Withdraw(const string &Filename, const string &AccountNumber, double WithdrawalAmount)
{
  if (WithdrawalAmount <= 0)
  {
    cout << "Invalid Withdrawal Amount" << endl;
    return;
  }

  fstream File;
  string Line;
  char accept;
  stClient Client;
  vector<stClient> vClients;
  bool IsClientFound = false;

  File.open(Filename, ios::in);

  if (!File.is_open())
  {
    cout << "Failed to open file" << endl;
    return;
  }

  while (getline(File, Line))
  {
    if (!Line.empty())
    {
      Client = ConvertLinetoRecord(Line);
      vClients.push_back(Client);
    }
  }

  if (File.bad() || !File.eof())
  {
    cout << "Failed to read file" << endl;
    return;
  }

  File.close();

  for (stClient &c : vClients)
  {
    if (c.AccountNumber == AccountNumber)
    {
      IsClientFound = true;

      PrintClientRecord(c);
      cout << endl;

      if (WithdrawalAmount > c.AccountBalance)
      {
        cout << "Insufficient Balance" << endl;
        return;
      }

      cout << "Are you sure you want to perform this transaction? y/n ? ";
      cin >> accept;

      if (accept == 'y' || accept == 'Y')
      {
        c.AccountBalance -= WithdrawalAmount;
        break;
      }
      else
      {
        cout << "Transaction Cancelled" << endl;
        return;
      }
    }
  }

  if (!IsClientFound)
  {
    cout << "Client Not Found" << endl;
    return;
  }

  File.open(Filename, ios::out);

  if (!File.is_open())
  {
    cout << "Failed to open file" << endl;
    return;
  }

  for (const stClient &c : vClients)
  {
    File << ConvertClientToLine(c) << '\n';
  }

  File.close();

  if (File.fail())
  {
    cout << "Failed to save clients" << endl;
    return;
  }

  cout << "Withdrawal Completed Successfully" << endl;
  BackToMainTransactionsMenu(Filename);
}

void Deposit(const string &Filename, const string &AccountNumber, double DepositAmount)
{
  if (DepositAmount <= 0)
  {
    cout << "Invalid Deposit Amount" << endl;
    return;
  }

  fstream File;
  string Line;
  char accept;
  stClient Client;
  vector<stClient> vClients;
  bool IsClientFound = false;

  File.open(Filename, ios::in);

  if (!File.is_open())
  {
    cout << "Failed to open file" << endl;
    return;
  }

  while (getline(File, Line))
  {
    if (!Line.empty())
    {
      Client = ConvertLinetoRecord(Line);
      vClients.push_back(Client);
    }
  }

  if (File.bad() || !File.eof())
  {
    cout << "Failed to read file" << endl;
    return;
  }

  File.close();

  for (stClient &c : vClients)
  {
    if (c.AccountNumber == AccountNumber)
    {
      IsClientFound = true;

      PrintClientRecord(c);
      cout << endl;

      cout << "Are you sure you want to perform this transaction? y/n ? ";

      if (!(cin >> accept))
      {
        return;
      }

      if (accept == 'y' || accept == 'Y')
      {
        c.AccountBalance += DepositAmount;
        break;
      }
      else
      {
        cout << "Transaction Cancelled" << endl;
        return;
      }
    }
  }

  if (!IsClientFound)
  {
    cout << "Client Not Found" << endl;
    return;
  }

  File.open(Filename, ios::out);

  if (!File.is_open())
  {
    cout << "Failed to open file" << endl;
    return;
  }

  for (const stClient &c : vClients)
  {
    File << ConvertClientToLine(c) << '\n';
  }

  File.close();

  if (File.fail())
  {
    cout << "Failed to save clients" << endl;
    return;
  }

  cout << "Deposit Completed Successfully" << endl;
  BackToMainTransactionsMenu(Filename);
}

void PrintClientsTable(const vector<stClient> &Clients, size_t ClientsNumbers)
{
  cout << "\n\t\tClient List (" << ClientsNumbers << ") Client(s).\n\n";

  cout << string(85, '-') << '\n';

  cout << left
       << "| " << setw(16) << "Account Number"
       << "| " << setw(10) << "Pin Code"
       << "| " << setw(25) << "Client Name"
       << "| " << setw(15) << "Phone"
       << "| " << setw(10) << "Balance" << '\n';

  cout << string(85, '-') << '\n';

  for (const stClient &Client : Clients)
  {
    cout << left
         << "| " << setw(16) << Client.AccountNumber
         << "| " << setw(10) << Client.PinCode
         << "| " << setw(25) << Client.Name
         << "| " << setw(15) << Client.Phone
         << "| " << setw(10) << Client.AccountBalance
         << '\n';
  }

  cout << string(85, '-') << '\n';
}

void ShowAllClients(const string &Filename)
{
  vector<stClient> vClients;

  LoadDataFromFileToVector(Filename, vClients);
  PrintClientsTable(vClients, CountClients(Filename));
  BackToMainMenu(Filename);
}

void PrintScreenHeader(const string &Title)
{
  cout << "------------------------------------\n";
  cout << "\t" << Title << '\n';
  cout << "------------------------------------\n";
}

void PrintMainMenu()
{
  cout << "============================================\n";
  cout << "              Main Menu Screen\n";
  cout << "============================================\n";
  cout << "        [1] Show Client List.\n";
  cout << "        [2] Add New Client.\n";
  cout << "        [3] Delete Client.\n";
  cout << "        [4] Update Client Info.\n";
  cout << "        [5] Find Client.\n";
  cout << "        [6] Transactions.\n";
  cout << "        [7] Exit.\n";
  cout << "============================================\n";
}

void PrintTransactionsMenu()
{
  cout << "============================================\n";
  cout << "         Transactions Menue Screen\n";
  cout << "============================================\n";
  cout << "        [1] Deposit.\n";
  cout << "        [2] Withdraw.\n";
  cout << "        [3] Total Balances.\n";
  cout << "        [4] Main Menue.\n";
  cout << "============================================\n";
}

void ChooseMainMenu(string Filename, size_t choose)
{
  stClient Client;
  switch (choose)
  {
  case enMainMenueOptions::eListClients:
    ShowAllClients(Filename);
    break;
  case enMainMenueOptions::eAddNewClient:
    PrintScreenHeader("Add New Clients Screen");
    cout << "Adding New Client: " << endl;
    Client = ReadClientData();
    AddNewClient(Filename, Client);
    break;
  case enMainMenueOptions::eDeleteClient:
    PrintScreenHeader("Delete Client Screen");
    cout << "Please enter AccountNumber? ";
    cin >> Client.AccountNumber;
    DeleteClient(Filename, Client.AccountNumber);
    break;
  case enMainMenueOptions::eUpdateClientInfo:
    PrintScreenHeader("Update Client Info Screen");
    cout << "Please enter AccountNumber? ";
    cin >> Client.AccountNumber;
    cout << "Test" << Client.AccountNumber << endl;
    UpdateClientInfo(Filename, Client.AccountNumber);
    break;
  case enMainMenueOptions::eFindClient:
    PrintScreenHeader("Find Client Screen");
    cout << "Please enter AccountNumber? ";
    cin >> Client.AccountNumber;
    Client = GetClientByAccountNumber(Filename, Client.AccountNumber);
    PrintClientRecord(Client);
    BackToMainMenu(Filename);
    break;
  case enMainMenueOptions::eTransactions:
    system("clear");
    RunTransactionsMenu(Filename);
    break;
  case enMainMenueOptions::eExit:
    cout << "Press Enter to exit...";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();
    exit(0);
    break;
  default:
    cout << "Invalid choice, please try again." << endl;
    BackToMainMenu(Filename);
    break;
  }
}

void ChooseTransactionsMenu(const string &Filename, enTransactionsMenuOptions Choice)
{
  string AccountNumber;
  double Amount = 0;

  switch (Choice)
  {
  case enTransactionsMenuOptions::eDeposit:
    PrintScreenHeader("Deposit Screen");

    cout << "Please enter Account Number? ";
    cin >> AccountNumber;

    cout << "Please enter Deposit Amount? ";
    cin >> Amount;

    Deposit(Filename, AccountNumber, Amount);
    BackToMainTransactionsMenu(Filename);
    break;

  case enTransactionsMenuOptions::eWithdraw:
    PrintScreenHeader("Withdraw Screen");

    cout << "Please enter Account Number? ";
    cin >> AccountNumber;

    cout << "Please enter Withdrawal Amount? ";
    cin >> Amount;

    Withdraw(Filename, AccountNumber, Amount);
    BackToMainTransactionsMenu(Filename);
    break;

  case enTransactionsMenuOptions::eTotalBalances:
    PrintScreenHeader("Total Balances Screen");

    cout << "Total Balances = "
         << TotalBalances(Filename) << endl;

    BackToMainTransactionsMenu(Filename);
    break;

  case enTransactionsMenuOptions::eMainMenu:
    RunBankSystem(Filename);
    break;

  default:
    cout << "Invalid choice, please try again." << endl;
    BackToMainTransactionsMenu(Filename);
    break;
  }
}

void RunBankSystem(const string &Filename)
{
  size_t Choice;
  PrintMainMenu();
  cout << "Choose what do you want to do? [1 to 6]? ";
  cin >> Choice;
  ChooseMainMenu(Filename, static_cast<enMainMenueOptions>(Choice));
}

void RunTransactionsMenu(const string &Filename)
{
  size_t Choice;
  PrintTransactionsMenu();
  cout << "Choose what do you want to do? [1 to 4]? ";
  cin >> Choice;
  ChooseTransactionsMenu(Filename,
                         static_cast<enTransactionsMenuOptions>(Choice));
}

int main()
{

  RunBankSystem(FILE_NAME);
  return 0;
}