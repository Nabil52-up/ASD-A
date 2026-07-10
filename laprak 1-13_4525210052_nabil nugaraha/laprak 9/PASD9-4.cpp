#include <iostream>
using namespace std;

struct Node{
    string data;
    Node *left, *right;
};

Node* buatNode(string data){
    Node* baru = new Node;
    baru->data = data;
    baru->left = NULL;
    baru->right = NULL;
    return baru;
}

void preorder(Node *root){
    if(root != NULL){
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

int main(){

    Node *root = buatNode("Maemo");
    root->left = buatNode("Symbian");
    root->right = buatNode("Mac");

    root->left->left = buatNode("Windows");
    root->left->right = buatNode("Iphone");

    root->right->left = buatNode("IOS");

    cout << "TREE AWAL : ";
    preorder(root);

    // a. Maemo 4 paling akhir, hapus Mac
    delete root->right;
    root->right = buatNode("Maemo 4");

    // b. Windows Mobile dibawah Windows, hapus Iphone
    delete root->left->right;
    root->left->right = NULL;

    root->left->left->left = buatNode("Windows Mobile");

    // c. Java Midlet setelah Symbian, hapus Maemo
    root->data = "Java Midlet";

    // d. Lion OS X setelah Mac, hapus Maemo
    root->right = buatNode("Lion OS X");

    // e. Android setelah Iphone dan hapus Maemo
    root->left->right = buatNode("Android");

    cout << "\n\nSETELAH PERUBAHAN : ";
    preorder(root);

    return 0;
}