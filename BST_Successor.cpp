#include<bits/stdc++.h>
using namespace std;    
struct node {
    int data;
    node* left;
    node* right;
};
void Inorder(node* T) {
    if (T != NULL) {
        Inorder(T->left);
        cout << T->data << " ";
        Inorder(T->right);
    }
}
