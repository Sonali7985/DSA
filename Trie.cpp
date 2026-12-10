// program to implement trie data structure
#include<bits/stdc++.h>
using namespace std;

struct node {
    struct node *next[26];
    int we;
};

node *MakeNode(void) {
    node *p;
    p = new node;

    for(int i = 0; i < 26; i++)
        p->next[i] = NULL;

    p->we = 0;
    return p;
}

node *TrieInsertion(node *root, string s) {
    node *p, *T = root;

    for(auto c : s) {
        int index = c - 'a';

        if(T->next[index] == NULL) {
            p = MakeNode();
            T->next[index] = p;
            T = p;
        }
        else
            T = T->next[index];
    }

    T->we = 1;
    return root;
}

bool TrieSearch(node *root, string s) {
    node *T = root;

    for(auto c : s) {
        int index = c - 'a';

        if(T->next[index] == NULL)
            return false;

        T = T->next[index];
    }

    if(T != NULL && T->we == 1)
        return true;
    else
        return false;
}

int main() {
    node *root;
    root = MakeNode();

    root = TrieInsertion(root, "able");
    root = TrieInsertion(root, "apple");
    root = TrieInsertion(root, "ball");
    root = TrieInsertion(root, "son");
    root = TrieInsertion(root, "sun");
    root = TrieInsertion(root, "sweap");
    root = TrieInsertion(root, "war");
    root = TrieInsertion(root, "ware");

    cout << TrieSearch(root, "baller") << endl;

    return 0;
}
