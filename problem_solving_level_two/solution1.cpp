#include <iostream>
using namespace std;

void PrintHeader()
{
    cout << "\n";
    cout << "\t\t\t\tMultipilaction Table From 1 to 10" << endl;
    cout << "\n";
    for (int i = 1; i <= 10; i++)
    {
        cout << "\t" << i;
    }
    cout << "\n";
    for (int i = 1; i <= 41; i++)
    {
        cout << "--";
    }
    cout << "\n";
}
void Spacer(int i)
{
    if (i != 10)
    {
        cout << i << "    ";
    }
    else
    {
        cout << i << "   ";
    }
}
void PrintColumn()
{

    for (int i = 1; i <= 10; i++)
    {
        Spacer(i);
        cout << "|";
        for (int j = 1; j <= 10; j++)
        {
            cout << "\t" << i * j;
        }
        cout << "\n";
    }
}
int main()
{
    PrintHeader();
    PrintColumn();
    return 0;
}