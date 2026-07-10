// PASD9-03.cpp
// Binary Tree: Maemo, Symbian, Mac, Windows, Iphone, IOS

#include <iostream>
using namespace std;

typedef struct node *alamatnode;
typedef struct node {
    string INFO;
    alamatnode RIGHT;
    alamatnode LEFT;
} NODE;

typedef struct {
    NODE* root;
} TREE;

void BuatTree(string C, TREE *T) {
    NODE *Baru = new NODE;
    Baru->INFO  = C;
    Baru->RIGHT = NULL;
    Baru->LEFT  = NULL;
    (*T).root   = Baru;
}

void TambahKiri(string C, NODE *root) {
    if (root->LEFT == NULL) {
        NODE *Baru = new NODE;
        Baru->INFO  = C;
        Baru->RIGHT = NULL;
        Baru->LEFT  = NULL;
        root->LEFT  = Baru;
    } else cout << "Sub Tree Kiri telah diisi" << endl;
}

void TambahKanan(string C, NODE *root) {
    if (root->RIGHT == NULL) {
        NODE *Baru = new NODE;
        Baru->INFO  = C;
        Baru->RIGHT = NULL;
        Baru->LEFT  = NULL;
        root->RIGHT = Baru;
    } else cout << "Sub Tree Kanan telah diisi" << endl;
}

void HapusKiri(NODE *root) {
    delete root->LEFT;
    root->LEFT = NULL;
}

void HapusKanan(NODE *root) {
    delete root->RIGHT;
    root->RIGHT = NULL;
}

void CetakPreOrder(NODE *root) {
    if (root != NULL) {
        cout << root->INFO << endl;
        CetakPreOrder(root->LEFT);
        CetakPreOrder(root->RIGHT);
    }
}

void CetakInOrder(NODE *root) {
    if (root != NULL) {
        CetakInOrder(root->LEFT);
        cout << root->INFO << endl;
        CetakInOrder(root->RIGHT);
    }
}

void CetakPostOrder(NODE *root) {
    if (root != NULL) {
        CetakPostOrder(root->LEFT);
        CetakPostOrder(root->RIGHT);
        cout << root->INFO << endl;
    }
}

int main() {
    TREE T;

    BuatTree("Maemo", &T);
    TambahKiri ("Symbian", T.root);
    TambahKanan("Mac",     T.root);
    TambahKiri ("Windows", T.root->LEFT);
    TambahKanan("Iphone",  T.root->LEFT);
    TambahKiri ("IOS",     T.root->RIGHT);

    cout << "~~~~~~~~~~ PREORDER ~~~~~~~~~~" << endl;
    CetakPreOrder(T.root);
    cout << "\n~~~~~~~~~~ INORDER ~~~~~~~~~~" << endl;
    CetakInOrder(T.root);
    cout << "\n~~~~~~~~~~ POSTORDER ~~~~~~~~~~" << endl;
    CetakPostOrder(T.root);

    // a. Hapus Iphone, masukkan Iphone 5
    cout << "\n=== (a) ===" << endl;
    HapusKanan(T.root->LEFT);
    TambahKanan("Iphone 5", T.root->LEFT);
    CetakPreOrder(T.root);

    // b. Hapus Windows, masukkan Windows Phone
    cout << "\n=== (b) ===" << endl;
    HapusKiri(T.root->LEFT);
    TambahKiri("Windows Phone", T.root->LEFT);
    CetakPreOrder(T.root);

    // c. Hapus Mac, masukkan SnowLeopard
    cout << "\n=== (c) ===" << endl;
    HapusKanan(T.root);
    TambahKanan("SnowLeopard", T.root);
    CetakPreOrder(T.root);

    // d. Hapus Symbian, masukkan Symbian Belle
    cout << "\n=== (d) ===" << endl;
    HapusKiri(T.root);
    TambahKiri("Symbian Belle", T.root);
    CetakPreOrder(T.root);

    // e. Tambah Maemo 4 paling awal tanpa hapus semua
    cout << "\n=== (e) ===" << endl;
    NODE *Baru = new NODE;
    Baru->INFO  = "Maemo 4";
    Baru->LEFT  = T.root;
    Baru->RIGHT = NULL;
    T.root = Baru;
    CetakPreOrder(T.root);

    cin.get();
}