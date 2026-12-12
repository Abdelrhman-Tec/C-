#include <iostream>
#include <vector>
#include <fstream>
#include <chrono>

using namespace std;

void LoadDataFromFileToVector(string FileName, vector<string> &vContent)
{
    fstream File;
    string Line;
    File.open(FileName, ios::in);

    if (File.is_open())
    {
        while (getline(File, Line))
        {
            vContent.push_back(Line);
        }
        File.close();
    }
}

void SaveVectorToFile(string FileName, vector<string> &vContent)
{
    fstream File;
    File.open(FileName, ios::out | ios::trunc);

    if (File.is_open())
    {
        for (string &Text : vContent)
        {
            if (Text != "")
            {
                File << Text << "\n";
            }
        }
        File.close();
    }
}

void DeleteRecordFromFile(string FileName, string Record)
{
    vector<string> vFileContent;
    LoadDataFromFileToVector(FileName, vFileContent);
    for (string &Line : vFileContent)
    {
        if (Line == Record)
        {
            Line = "";
        }
    }
    SaveVectorToFile(FileName, vFileContent);
}

int main()
{
    vector<string> vContent;
    vector<string> vCppCreatorInfo = {
        "Name: Bjarne Stroustrup",
        "Nationality: Danish",
        "Born: December 30, 1950",
        "Profession: Computer Scientist",
        "Started Developing C++: 1979",
        "First C++ Release: 1985",
        "Workplace: Bell Labs"};
    fstream File;
    string Line = "";
    const string FILE_NAME = "Myfile.txt";

    LoadDataFromFileToVector(FILE_NAME, vContent);
    DeleteRecordFromFile(FILE_NAME, "Nationality: Danish");
    DeleteRecordFromFile(FILE_NAME, "Profession: Computer Scientist");
    DeleteRecordFromFile(FILE_NAME, "Born: December 30, 1950");
    DeleteRecordFromFile(FILE_NAME, "Workplace: Bell Labs");
    File.open(FILE_NAME, ios::in);

    if (File.is_open())
    {

        while (getline(File, Line))
        {
            cout << Line << endl;
        }
    }
}