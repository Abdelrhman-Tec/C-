#pragma once

#include <iostream>
#include <string>
#include <vector>

namespace StringLib
{
    using namespace std;

    struct stClient
    {
        string AccountNumber;
        string PinCode;
        string Name;
        string Phone;
        double AccountBalance;
    };

    inline void GenerateFibonacci(vector<short> &arr, int Length)
    {
        int newIndex = 0;

        for (int i = 2; i < Length; i++)
        {
            newIndex = arr.at(i - 2) + arr.at(i - 1);
            arr.push_back(newIndex);
        }
    }

    inline void GenerateFibonacciRecursion(vector<short> &arr, int Length, int Index = 2)
    {
        int newIndex = 0;
        if (Index < Length)
        {
            newIndex = arr.at(Index - 1) + arr.at(Index - 2);
            arr.push_back(newIndex);
            GenerateFibonacciRecursion(arr, Length, Index + 1);
        }
    }

    inline string GetCapitalCharacters(const string &Text)
    {
        string CapitalCharacters;

        for (short i = 0; i < Text.length(); i++)
        {
            if (Text[i] >= 65 && Text[i] <= 90)
            {
                CapitalCharacters += Text[i];
            }
        }

        return CapitalCharacters;
    }

    inline string GetLowerCharacters(const string &Text)
    {
        string LowerCharacters;

        for (short i = 0; i < Text.length(); i++)
        {
            if (Text[i] >= 97 && Text[i] <= 122)
            {
                LowerCharacters += Text[i];
            }
        }
        return LowerCharacters;
    }

    inline string GetFirstCharacter(const string &Text)
    {
        string Word = "";

        if (!Text.empty() && Text[0] != ' ')
        {
            Word += Text[0];
        }

        for (int i = 1; i < Text.length(); i++)
        {
            if (Text[i - 1] == ' ' && Text[i] != ' ')
            {
                Word += Text[i];
            }
        }

        return Word;
    }

    inline char ConvertToLower(const char &c)
    {
        if (c >= 65 && c <= 90)
        {
            return c + 32;
        }
        return c;
    }

    inline char ConvertToUpper(const char &c)
    {
        if (c >= 97 && c <= 122)
        {
            return c - 32;
        }
        return c;
    }

    inline string UpperAllString(const string &Text)
    {
        string UpperText = "";
        for (int i = 0; i < Text.length(); i++)
        {
            UpperText += ConvertToUpper(Text[i]);
        }
        return UpperText;
    }

    inline string LowerAllString(const string &Text)
    {
        string LowerText = "";
        for (int i = 0; i < Text.length(); i++)
        {
            LowerText += ConvertToLower(Text[i]);
        }
        return LowerText;
    }

    inline bool IsCharacterLower(const char &c)
    {
        if (c >= 97 && c <= 122)
        {
            return true;
        }
        return false;
    }

    inline bool IsCharacterUpper(const char &c)
    {
        if (c >= 65 && c <= 90)
        {
            return true;
        }
        return false;
    }

    inline bool IsVowel(const char &c)
    {
        char lowerCharacter = ConvertToLower(c);
        char arrVowel[5] = {'a', 'e', 'i', 'o', 'u'};
        for (char &v : arrVowel)
        {
            if (lowerCharacter == v)
                return true;
        }
        return false;
    }

    inline int CountLowercaseLetters(const string &Text)
    {
        int Counter = 0;
        for (char c : Text)
        {
            if (IsCharacterLower(c))
            {
                Counter++;
            }
        }
        return Counter;
    }

    inline int CountUppercaseLetters(const string &Text)
    {
        int Counter = 0;
        for (char c : Text)
        {
            if (IsCharacterUpper(c))
            {
                Counter++;
            }
        }
        return Counter;
    }

    inline int GetStringLength(const string &Text)
    {
        int Counter = 0;
        for (char c : Text)
        {
            Counter++;
        }
        return Counter;
    }

    inline int CountSpaces(const string &Text)
    {
        int Counter = 0;
        for (char c : Text)
        {
            if (c == ' ')
            {
                Counter++;
            }
        }
        return Counter;
    }

    inline int CountVowel(const string &Text)
    {
        int Counter = 0;
        for (char c : Text)
        {
            if (IsVowel(c))
            {
                Counter++;
            }
        }
        return Counter;
    }

    inline int CountSpecialCharacter(const string &Text)
    {
        int Counter = 0;

        for (char c : Text)
        {
            if ((c >= 33 && c <= 47) ||
                (c >= 58 && c <= 64) ||
                (c >= 91 && c <= 96) ||
                (c >= 123 && c <= 126))
            {
                Counter++;
            }
        }

        return Counter;
    }

    inline int CountLowercaseCharacterOccurrences(const string &Text, char Character)
    {
        short Counter = 0;
        for (char c : Text)
        {
            if (c == Character && IsCharacterLower(c))
            {
                Counter++;
            }
        }
        return Counter;
    }

    inline int CountUppercaseCharacterOccurrences(const string &Text, char Character)
    {
        short Counter = 0;
        for (char c : Text)
        {
            if (c == Character && IsCharacterUpper(c))
            {
                Counter++;
            }
        }
        return Counter;
    }

    inline void PrintAllVowels(const string &Text)
    {
        for (char c : Text)
        {
            if (IsVowel(c))
            {
                cout << c << "    ";
            }
        }
    }

    inline void PrintEachWordInString(const string &Text)
    {
        string Word = "";
        int Counter = 0;

        cout << "\nYour string words are:\n\n";

        for (int i = 0; i < Text.length(); i++)
        {
            if (Text[i] != ' ')
            {
                Word += Text[i];
            }
            else if (!Word.empty())
            {
                cout << Word << endl;
                Counter++;
                Word = "";
            }
        }

        if (!Word.empty())
        {
            cout << Word << endl;
            Counter++;
        }

        cout << "\nTotal words: " << Counter << endl;
    }

    inline vector<string> SplitString(const string &Text, char Delim)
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

    inline string Trim(const string &Text)
    {
        string textTrim = "";
        for (char c : Text)
        {
            if (c == ' ')
                continue;
            textTrim.push_back(c);
        }
        return textTrim;
    }

    inline string TrimLeft(const string &Text)
    {
        string textTrim = "";
        bool isFirstCharacter = false;
        for (short i = 0; i < Text.length(); i++)
        {
            if (Text[i] != ' ')
            {
                isFirstCharacter = true;
            }
            if (isFirstCharacter == false)
            {
                continue;
            }
            textTrim.push_back(Text[i]);
        }

        return textTrim;
    }

    inline string TrimRight(const string &Text)
    {
        string textTrim = "";
        bool isFirstCharacter = false;
        for (short i = 0; i < Text.length(); i++)
        {
            if (Text[Text.length() - 1 - i] != '.')
            {
                isFirstCharacter = true;
            }
            if (isFirstCharacter == false)
            {
                continue;
            }
            textTrim = Text[Text.length() - 1 - i] + textTrim;
        }

        return textTrim;
    }

    inline string JoinString(vector<string> vString, char Delim)
    {
        string Text = "";
        for (int i = 0; i < vString.size(); i++)
        {
            Text += vString[i];
            if (i != vString.size() - 1)
            {
                Text += Delim;
            }
        }
        return Text;
    }

    inline void ReverseString(const string &Text)
    {
        vector<string> tokens = SplitString(Text, ' ');
        for (int i = tokens.size() - 1; i >= 0; i--)
        {
            cout << tokens.at(i) << " ";
        }
    }

    inline string ReplaceWordManually(const string &Text, const string &OldWord, const string &NewWord)
    {
        vector<string> tokens = SplitString(Text, ' ');

        for (string &Word : tokens)
        {
            if (Word == OldWord)
            {
                Word = NewWord;
            }
        }

        return JoinString(tokens, ' ');
    }

    inline string RemovePunctuationsFromString(const string &Text)
    {
        string NewText = "";
        for (char c : Text)
        {
            if ((c >= 33 && c <= 47) ||
                (c >= 58 && c <= 64) ||
                (c >= 91 && c <= 96) ||
                (c >= 123 && c <= 126))
            {
                continue;
            }
            else
            {
                NewText += c;
            }
        }
        return NewText;
    }

    inline stClient ReadClientData()
    {
        stClient Client;

        cout << "\nPlease Enter Client Data:\n\n";

        cout << "Enter Account Number? ";
        getline(cin >> ws, Client.AccountNumber);

        cout << "Enter PinCode? ";
        getline(cin, Client.PinCode);

        cout << "Enter Name? ";
        getline(cin, Client.Name);

        cout << "Enter Phone? ";
        getline(cin, Client.Phone);

        cout << "Enter AccountBalance? ";
        cin >> Client.AccountBalance;

        return Client;
    }

    inline string ConvertClientToLine(const stClient &Client, string Separator = "|")
    {
        return Client.AccountNumber + Separator +
               Client.PinCode + Separator +
               Client.Name + Separator +
               Client.Phone + Separator +
               to_string(Client.AccountBalance);
    }

    inline stClient ConvertLinetoRecord(const string &Line, char Separator = '|')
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

    inline void PrintClientRecord(stClient Client)
    {
        cout << "\n\nThe following is the extracted client record:\n";
        cout << "\nAccout Number: " << Client.AccountNumber;
        cout << "\nPin Code : " << Client.PinCode;
        cout << "\nName : " << Client.Name;
        cout << "\nPhone : " << Client.Phone;
        cout << "\nAccount Balance: " << Client.AccountBalance;
    }
}
