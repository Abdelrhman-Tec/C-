#pragma once

#include <string>

namespace TextLib
{

    using namespace std;

    inline string EncryptedText(string Text, short EncryptionKey)
    {
        string TextEncrypted = "";
        for (int i = 0; i < Text.length(); i++)
        {
            TextEncrypted += char(Text[i] + EncryptionKey);
        }
        return TextEncrypted;
    }

    inline string DecryptedText(string TextEncrypted, short EncryptionKey)
    {
        string DecryptedText = "";
        for (int i = 0; i < TextEncrypted.length(); i++)
        {
            DecryptedText += char(TextEncrypted[i] - EncryptionKey);
        }
        return DecryptedText;
    }
}
