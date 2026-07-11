#ifndef HUFFMANTREE_H
#define HUFFMANTREE_H

#include <unordered_map>

#include "Node.h"

using namespace std;



struct Compare
{
    bool operator()(Node* a, Node* b)
    {
        return a->frequency > b->frequency;
    }
};



class HuffmanTree
{
private:

    unordered_map<char, string> huffmanCodes;

    void generateCodes(Node* node, string code);
        Node* root;

public:

    unordered_map<char, string> getCodes();
    HuffmanTree();

    void buildTree(const unordered_map<char,int>& frequency);

    Node* getRoot();

};

#endif