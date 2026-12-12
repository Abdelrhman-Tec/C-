#pragma once

#include <iostream>
#include <vector>
#include <fstream>
#include <string>

namespace FileLib
{

    using namespace std;

    inline void LoadDataFromFileToVector(string FileName, vector<string> &vContent)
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

    inline void SaveVectorToFile(string FileName, vector<string> &vContent)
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

    inline void DeleteRecordFromFile(string FileName, string Record)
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

}