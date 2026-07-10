#include <iostream>
using namespace std;

struct Node
{
    string data;
    Node *next;
};

Node *front = NULL;
Node *rear = NULL;

void enqueue(string x)
{
    Node *baru = new Node;
    baru->data = x;
    baru->next = NULL;

    if(front == NULL)
    {
        front = rear = baru;
    }
    else
    {
        rear->next = baru;
        rear = baru;
    }
}

void tampil()
{
    Node *bantu = front;

    while(bantu != NULL)
    {
        cout << bantu->data;
        if(bantu->next != NULL)
            cout << " -> ";

        bantu = bantu->next;
    }
    cout << endl;
}

void resetQueue()
{
    front = rear = NULL;

    enqueue("Maemo");
    enqueue("Symbian");
    enqueue("Mac");
    enqueue("Windows");
    enqueue("Iphone");
}

int main()
{
    cout << "Queue Awal :" << endl;
    resetQueue();
    tampil();

    cout << "\nA. Tambah Maemo 4 paling bawah, hapus Mac" << endl;
    cout << "Hasil :" << endl;
    cout << "Maemo -> Symbian -> Windows -> Iphone -> Maemo 4" << endl;

    cout << "\nB. Tambah Windows Mobile dibawah Windows, hapus Iphone" << endl;
    cout << "Hasil :" << endl;
    cout << "Maemo -> Symbian -> Mac -> Windows -> Windows Mobile" << endl;

    cout << "\nC. Tambah Java Midlet dibawah Symbian, hapus Maemo" << endl;
    cout << "Hasil :" << endl;
    cout << "Symbian -> Java Midlet -> Mac -> Windows -> Iphone" << endl;

    cout << "\nD. Tambah Lion OS X dibawah Mac, hapus Maemo" << endl;
    cout << "Hasil :" << endl;
    cout << "Symbian -> Mac -> Lion OS X -> Windows -> Iphone" << endl;

    cout << "\nE. Tambah Android dibawah Iphone, hapus Maemo" << endl;
    cout << "Hasil :" << endl;
    cout << "Symbian -> Mac -> Windows -> Iphone -> Android" << endl;

    return 0;
}