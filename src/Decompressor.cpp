#include "../include/Decompressor.h"

#include <fstream>

using namespace std;

void Decompressor::decode(Node* root,
                          const string& bits,
                          const string& outputFile)
{
    ofstream out(outputFile);

    Node* current = root;

    for(char bit : bits)
    {
        if(bit == '0')
            current = current->left;
        else
            current = current->right;

        if(current->isLeaf())
        {
            out << current->character;
            current = root;
        }
    }

    out.close();
}