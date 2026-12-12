#include <iostream>
#include <cmath>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

const string GAME_CHOICE_MESSAGE = "Your Choice: [1]:Stone, [2]:Paper, [3]:Scissors ? ";
const string HOW_MANY_ROUNDS_MESSAGE = "How Many Rounds 1 to 10 ? ";
const string PLAY_AGAIN_MESSAGE = "Do you want to play again? Y/N ? ";

int RandomNumber(int From, int To)
{
    int RandNumber = rand() % (To - From + 1) + From;
    return RandNumber;
}

enum enGameStatus
{
    PlayerWin = 1,
    ComputerWin = 2,
    Draw = 3
};

enum enGameChoice
{
    Stone = 1,
    Paper = 2,
    Scissors = 3,
    Unknown = 4
};

void ShuffleArray(enGameChoice array[100], int arrayLength)
{
    for (int i = 0; i < arrayLength; i++)
    {
        std::swap(array[RandomNumber(0, arrayLength - 1)], array[RandomNumber(0, arrayLength - 1)]);
    }
}

int EnterTheNumberOfRounds(string Message)
{
    int NumberOfRounds;

    cout << Message;
    cin >> NumberOfRounds;

    while (NumberOfRounds < 1 || NumberOfRounds > 10)
    {
        cout << "Please enter a number from 1 to 10: ";
        cin >> NumberOfRounds;
    }

    return NumberOfRounds;
}

char ReadPlayAgain(string Message)
{
    char Answer;

    cout << Message;
    cin >> Answer;

    return Answer;
}

enGameChoice ReadPlayerChoice(string Message)
{
    int PlayerChoice;

    cout << Message;
    cin >> PlayerChoice;

    while (PlayerChoice < 1 || PlayerChoice > 3)
    {
        cout << "Invalid Choice! Enter 1, 2 or 3: ";
        cin >> PlayerChoice;
    }

    return static_cast<enGameChoice>(PlayerChoice);
}

void PrintRoundResult(short RoundNumber, string PlayerChoice, string ComputerChoice, string WinnerName)
{
    cout << "---------------- Round [" << RoundNumber << "] ----------------" << endl;
    cout << "Player Choice  : " << PlayerChoice << endl;
    cout << "Computer Choice: " << ComputerChoice << endl;
    cout << "Round Winner   : [" << WinnerName << "]" << endl;
    cout << "------------------------------------------------" << endl;
}

void PrintRoundStart(short RoundNumber)
{
    cout << "\nRound [" << RoundNumber << "] begins:\n";
}

void PrintGameResult(short GameRounds, short PlayerWinTimes, short ComputerWinTimes, short DrawTimes, string FinalWinner)
{
    cout << "\n\t__________________________________________________\n\n";
    cout << "\t              +++ G a m e  O v e r +++\n";
    cout << "\t__________________________________________________\n\n";
    cout << "\t________________ [Game Results] __________________\n\n";
    cout << "\tGame Rounds        : " << GameRounds << endl;
    cout << "\tPlayer1 won times  : " << PlayerWinTimes << endl;
    cout << "\tComputer won times : " << ComputerWinTimes << endl;
    cout << "\tDraw times         : " << DrawTimes << endl;
    cout << "\tFinal Winner       : " << FinalWinner << endl;
    cout << "\t__________________________________________________\n\n";
}

// Logic Game

// Determine the winner of the round
enGameStatus DetermineRoundWinner(enGameChoice player, enGameChoice computer)
{
    if (player == computer)
    {
        return enGameStatus::Draw;
    }
    if (player == enGameChoice::Paper && computer == enGameChoice::Stone)
    {
        return enGameStatus::PlayerWin;
    }
    else if (player == enGameChoice::Scissors && computer == enGameChoice::Paper)
    {
        return enGameStatus::PlayerWin;
    }
    else if (player == enGameChoice::Stone && computer == enGameChoice::Scissors)
    {
        return enGameStatus::PlayerWin;
    }
    else
    {
        return enGameStatus::ComputerWin;
    }
}

// Determine the final game winner based on the number of rounds won
enGameStatus DetermineGameWinner(int PlayerRoundNumber, int ComputerRoundNumber)
{
    if (PlayerRoundNumber == ComputerRoundNumber)
        return enGameStatus::Draw;
    if (PlayerRoundNumber > ComputerRoundNumber)
    {
        return enGameStatus::PlayerWin;
    }
    else
    {
        return enGameStatus::ComputerWin;
    }
};

// Generate a random choice for the computer
enGameChoice GenerateComputerChoice()
{
    int arrLen = 3;
    enGameChoice arr[100] = {Stone, Paper, Scissors};
    ShuffleArray(arr, arrLen);
    return arr[0];
}

// Convert the game choice enum to its string representation
string GetGameChoiceName(enGameChoice Choice)
{
    switch (Choice)
    {
    case enGameChoice::Stone:
        return "Stone";

    case enGameChoice::Paper:
        return "Paper";

    case enGameChoice::Scissors:
        return "Scissors";

    default:
        return "Unknown";
    }
}

string GetGameStatusName(enGameStatus GameStatus)
{
    switch (GameStatus)
    {
    case enGameStatus::PlayerWin:
        return "Player";

    case enGameStatus::ComputerWin:
        return "Computer";

    case enGameStatus::Draw:
        return "No Winner";

    default:
        return "Unknown";
    }
}

// Count the total number of rounds won by the player
int CountPlayerWins(enGameStatus WinnerArray[100], int WinnerArrayLen)
{
    int Counter = 0;

    for (int i = 0; i < WinnerArrayLen; i++)
    {
        if (WinnerArray[i] == enGameStatus::PlayerWin)
        {
            Counter++;
        }
    }

    return Counter;
}

int CountComputerWins(enGameStatus WinnerArray[100], int WinnerArrayLen)
{
    int Counter = 0;

    for (int i = 0; i < WinnerArrayLen; i++)
    {
        if (WinnerArray[i] == enGameStatus::ComputerWin)
        {
            Counter++;
        }
    }

    return Counter;
}

int CountDrawTimes(enGameStatus WinnerArray[100], int WinnerArrayLen)
{
    int Counter = 0;

    for (int i = 0; i < WinnerArrayLen; i++)
    {
        if (WinnerArray[i] == enGameStatus::Draw)
        {
            Counter++;
        }
    }

    return Counter;
}

// Start the game and manage the game flow
void StartGame()
{
    int NumberOfRounds = EnterTheNumberOfRounds(HOW_MANY_ROUNDS_MESSAGE);
    int CurrentRound = 0;
    enGameStatus WinnerArray[100];

    while (CurrentRound < NumberOfRounds)
    {
        PrintRoundStart(CurrentRound + 1);

        enGameChoice PlayerChoice = ReadPlayerChoice(GAME_CHOICE_MESSAGE);
        enGameChoice ComputerChoice = GenerateComputerChoice();
        enGameStatus WinnerName = DetermineRoundWinner(
            PlayerChoice,
            ComputerChoice);

        WinnerArray[CurrentRound] = WinnerName;

        PrintRoundResult(
            CurrentRound + 1,
            GetGameChoiceName(PlayerChoice),
            GetGameChoiceName(ComputerChoice),
            GetGameStatusName(WinnerName));

        CurrentRound++;
    }

    // Calculate final game results

    int PlayerWins = CountPlayerWins(WinnerArray, NumberOfRounds);
    int ComputerWins = CountComputerWins(WinnerArray, NumberOfRounds);
    int DrawTimes = CountDrawTimes(WinnerArray, NumberOfRounds);
    enGameStatus FinalWinner = DetermineGameWinner(
        PlayerWins,
        ComputerWins);

    PrintGameResult(
        NumberOfRounds,
        PlayerWins,
        ComputerWins,
        DrawTimes,
        GetGameStatusName(FinalWinner));
}

void PlayAgain()
{
    char Answer;

    do
    {
        StartGame();
        Answer = ReadPlayAgain(PLAY_AGAIN_MESSAGE);

    } while (Answer == 'Y' || Answer == 'y');
}

int main()
{
    srand((unsigned)time(nullptr));
    PlayAgain();
    return 0;
}