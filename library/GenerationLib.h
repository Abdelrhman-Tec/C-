#pragma once

#include <iostream>
#include <string>
#include <cstdlib>

namespace GenerationLib
{

    using namespace std;

    inline int RandomNumber(int From, int To)
    {
        int RandNumber = rand() % (To - From + 1) + From;
        return RandNumber;
    }

    enum enCharacterType
    {
        SMALL_LETTER,
        CAPITAL_LETTER,
        SPECIAL_CHARACTER,
        DIGIT
    };

    struct stKeyInfo
    {
        short WordLength;
        short KeyLength;
        short NumberOfKeys;
    };

    inline char GetRandomCharacter(enCharacterType CharacterType)
    {
        switch (CharacterType)
        {
        case SMALL_LETTER:
            return char(RandomNumber(97, 122));

        case CAPITAL_LETTER:
            return char(RandomNumber(65, 90));

        case SPECIAL_CHARACTER:
            return char(RandomNumber(32, 47));

        case DIGIT:
            return char(RandomNumber(48, 57));

        default:
            return '\0';
        }
    }

    inline string GenerateWord(enCharacterType CharacterType, stKeyInfo keyInfo)
    {
        string Word = "";
        for (int i = 0; i < keyInfo.WordLength; i++)
        {
            Word += GetRandomCharacter(CharacterType);
        }
        return Word;
    }

    inline string GenerateKey(enCharacterType CharacterType, stKeyInfo keyInfo)
    {
        string Key = "";

        for (int i = 0; i < keyInfo.KeyLength; i++)
        {
            Key += GenerateWord(CharacterType, keyInfo);

            if (i < keyInfo.KeyLength - 1)
            {
                Key += "-";
            }
        }

        return Key;
    }

    inline void GenerateKeys(enCharacterType CharacterType, stKeyInfo keyInfo)
    {
        for (int i = 1; i <= keyInfo.NumberOfKeys; i++)
        {
            cout << "Key" << "[" << i << "] : " << GenerateKey(CharacterType, keyInfo) << endl;
        }
    }

    inline char PrintRandomCharacter(enCharacterType CharacterType)
    {
        switch (CharacterType)
        {
        case SMALL_LETTER:
            return char(RandomNumber(97, 122));

        case CAPITAL_LETTER:
            return char(RandomNumber(65, 90));

        case SPECIAL_CHARACTER:
            return char(RandomNumber(32, 47));

        case DIGIT:
            return char(RandomNumber(48, 57));

        default:
            return '\0';
        }
    }
}
