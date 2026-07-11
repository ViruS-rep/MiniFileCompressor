#ifndef DECOMPRESSOR_H
#define DECOMPRESSOR_H

#include <string>
#include "Node.h"

using namespace std;

class Decompressor
{
public:
    void decode(Node* root,
                const string& bits,
                const string& outputFile);
};

#endif