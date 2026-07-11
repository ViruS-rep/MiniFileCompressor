#include <iostream>
#include <fstream>      // <-- ADD THIS
#include <string>

#include "../include/Compressor.h"
#include "../include/HuffmanTree.h"
#include "../include/Decompressor.h"

using namespace std;

int main()
{

    Compressor compressor;

    compressor.readFile("samples/sample.txt");

    compressor.printFrequencyTable();

    HuffmanTree tree;

    tree.buildTree(compressor.getFrequency());

    cout << "\nHuffman Tree Built Successfully!\n";

    auto codes = tree.getCodes();

cout << "\nCodes\n";

for(auto &x : codes)
{
    if(x.first==' ')
        cout<<"space";
    else if(x.first=='\n')
        cout<<"\\n";
    else
        cout<<x.first;

    cout<<" -> "<<x.second<<endl;
}

compressor.encode(tree.getCodes());

cout<<"\nEncoded Data\n";

cout<<compressor.getEncodedData()<<endl;

Decompressor d;

d.decode(tree.getRoot(),
         compressor.getEncodedData(),
         "restored.txt");

ifstream in("samples/sample.txt",
            ios::binary|ios::ate);

int original=in.tellg();

in.close();

int compressed=compressor.getEncodedData().size()/8;

cout<<"\nOriginal Size : "<<original<<" bytes";

cout<<"\nCompressed Size : "<<compressed<<" bytes";

double ratio=(1.0-compressed/(double)original)*100;

cout<<"\nCompression : "<<ratio<<" %\n";

    return 0;
}