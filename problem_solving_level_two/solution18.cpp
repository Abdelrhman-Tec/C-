#include <iostream>
#include <string>
using namespace std;

string EncryptedText(string Text, short EncryptionKey)
{
    string TextEncrypted = "";
    for (int i = 0; i < Text.length(); i++)
    {
        TextEncrypted += char(Text[i] + EncryptionKey);
    }
    return TextEncrypted;
}

string DecryptedText(string TextEncrypted, short EncryptionKey)
{
    string DecryptedText = "";
    for (int i = 0; i < TextEncrypted.length(); i++)
    {
        DecryptedText += char(TextEncrypted[i] - EncryptionKey);
    }
    return DecryptedText;
}

int main()
{
    string text = "Abdelrhman";
    short EncryptionKey = 22;
    string TextEncrypted = EncryptedText(text, EncryptionKey);
    string TextDecrypted = DecryptedText(TextEncrypted, EncryptionKey);
    cout << "Text : " << text << endl;
    cout << "Text Encrypted : " << TextEncrypted << endl;
    cout << "================= Decrypted Text =================" << endl;
    cout << "Text Decrypted : " << TextDecrypted << endl;

    return 0;
}