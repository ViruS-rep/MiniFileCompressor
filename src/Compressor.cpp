#include "../include/Compressor.h"

#include <fstream>
#include <iostream>

using namespace std;

bool Compressor::readFile(const string &filename)
{
    ifstream file(filename);

    if (!file.is_open())
    {
        cout << "Unable to open file.\n";
        return false;
    }

    char ch;

    while (file.get(ch))
    {
        frequency[ch]++;
    }

    file.close();

    return true;
}

void Compressor::printFrequencyTable()
{
    cout << "\nCharacter Frequency Table\n";
    cout << "-------------------------\n";

    for (auto &entry : frequency)
    {
        if (entry.first == '\n')
            cout << "\\n";
        else if (entry.first == ' ')
            cout << "' '";
        else
            cout << entry.first;

        cout << " : " << entry.second << endl;
    }
}

unordered_map<char, int> Compressor::getFrequency()
{
    return frequency;
}
void Compressor::encode(const unordered_map<char,string>& codes)
{
    encodedData.clear();

    ifstream file("samples/sample.txt");

    char ch;

    while(file.get(ch))
    {
        encodedData += codes.at(ch);
    }

    file.close();
}

string Compressor::getEncodedData()
{
    return encodedData;
}