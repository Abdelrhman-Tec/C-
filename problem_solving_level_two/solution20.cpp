#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int RandomNumber(int From, int To)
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

char PrintRandomCharacter(enCharacterType CharacterType)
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

int main()
{
    srand((unsigned)time(nullptr));

    cout << PrintRandomCharacter(SMALL_LETTER) << endl;
    cout << PrintRandomCharacter(CAPITAL_LETTER) << endl;
    cout << PrintRandomCharacter(SPECIAL_CHARACTER) << endl;
    cout << PrintRandomCharacter(DIGIT) << endl;

    return 0;
}