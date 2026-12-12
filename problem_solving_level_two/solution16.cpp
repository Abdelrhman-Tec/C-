#include <iostream>
#include <string>
using namespace std;

void PrintAAAtoZZZ()
{
    string Word = "";
    for (int i = 65; i <= 90; i++)
    {
        Word.push_back(static_cast<char>(i));
        for (int x = 65; x <= 90; x++)
        {
            Word.push_back(static_cast<char>(x));

            for (int j = 65; j <= 90; j++)
            {
                Word.push_back(static_cast<char>(j));

                Word.pop_back();
            }
            Word.pop_back();
        }
        Word.pop_back();
    }
}
void PrintAAAtoZZZCase2(string Password)
{
    cout << "\n";
    string Word = "";
    int Trial = 0;
    bool Found = false;
    string PasswordCorrect = "";

    for (int i = 65; i <= 90; i++)
    {
        for (int j = 65; j <= 90; j++)
        {
            for (int h = 65; h <= 90; h++)
            {

                if (Found)
                    break;
                Word = Word + char(i);
                Word = Word + char(j);
                Word = Word + char(h);

                Trial++;
                cout << "Trial" << "[" << Trial << "] : " << Word << endl;

                if (Word == Password)
                {
                    Found = true;
                    PasswordCorrect = Word;
                    cout << "Password is : " << PasswordCorrect << endl;
                    cout << "Found After : " << Trial << " Trial(s)" << endl;
                }

                Word = "";
            }
        }
    }
}

int main()
{

    PrintAAAtoZZZCase2("AAF");
    return 0;
}