#ifndef COMPRESSOR_H
#define COMPRESSOR_H

#include <string>
#include <unordered_map>

using namespace std;

class Compressor
{
private:
    unordered_map<char, int> frequency;
    string encodedData;

public:
    bool readFile(const string &filename);

    void printFrequencyTable();

    unordered_map<char, int> getFrequency();

    void encode(const unordered_map<char,string>& codes);

    string getEncodedData();
};

#endif