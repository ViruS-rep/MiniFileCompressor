#ifndef NODE_H
#define NODE_H



class Node
{
public:

    char character;

    int frequency;

    Node *left;

    Node *right;

    Node(char ch, int freq)
    {
        character = ch;
        frequency = freq;
        left = nullptr;
        right = nullptr;
    }

    bool isLeaf() const
    {
        return left == nullptr && right == nullptr;
    }
};

#endif