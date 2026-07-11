#include "../include/HuffmanTree.h"

#include <queue>

using namespace std;

HuffmanTree::HuffmanTree()
{
    root = nullptr;
}
Node* HuffmanTree::getRoot()
{
    return root;
}


void HuffmanTree::buildTree(const unordered_map<char,int>& frequency)
{

    priority_queue<
        Node*,
        vector<Node*>,
        Compare
    > pq;

    for(auto &entry : frequency)
    {
        pq.push(new Node(entry.first, entry.second));
    }

    while(pq.size() > 1)
    {
        Node* left = pq.top();
        pq.pop();

        Node* right = pq.top();
        pq.pop();

        Node* parent = new Node('\0',
                                left->frequency + right->frequency);

        parent->left = left;
        parent->right = right;

        pq.push(parent);
    }

    root = pq.top();
    generateCodes(root, "");
}

void HuffmanTree::generateCodes(Node* node, string code)
{
    if(node == nullptr)
        return;

    if(node->isLeaf())
    {
        huffmanCodes[node->character] = code;
        return;
    }

    generateCodes(node->left, code + "0");
    generateCodes(node->right, code + "1");
}

unordered_map<char,string> HuffmanTree::getCodes()
{
    return huffmanCodes;
}