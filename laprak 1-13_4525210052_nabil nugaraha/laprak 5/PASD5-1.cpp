#include <iostream>
using namespace std;

struct Node
{
    string npm;
    string nama;
    float nilai;
    Node *next;
};

Node *front = NULL;
Node *rear = NULL;

bool isEmpty()
{
    return front == NULL;
}

void enqueue(string npm, string nama, float nilai)
{
    Node *baru = new Node;
    baru->npm = npm;
    baru->nama = nama;
    baru->nilai = nilai;
    baru->next = NULL;

    if (isEmpty())
    {
        front = rear = baru;
    }
    else
    {
        rear->next = baru;
        rear = baru;
    }
}

void dequeue()
{
    if (isEmpty())
    {
        cout << "Queue kosong!\n";
        return;
    }

    Node *hapus = front;
    front = front->next;

    if (front == NULL)
        rear = NULL;

    delete hapus;
}

void tampil()
{
    if (isEmpty())
    {
        cout << "Queue kosong!\n";
        return;
    }

    Node *bantu = front;

    cout << "\nData Antrian\n";
    cout << "-------------------------------------------\n";
    cout << "NPM\t\tNama\t\tNilai\n";
    cout << "-------------------------------------------\n";

    while (bantu != NULL)
    {
        cout << bantu->npm << "\t"
             << bantu->nama << "\t\t"
             << bantu->nilai << endl;
        bantu = bantu->next;
    }
}

int main()
{
    int n;
    string npm, nama;
    float nilai;

    cout << "Jumlah data : ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        cout << "\nData ke-" << i << endl;

        cout << "NPM   : ";
        cin >> npm;

        cout << "Nama  : ";
        cin >> nama;

        cout << "Nilai : ";
        cin >> nilai;

        enqueue(npm, nama, nilai);
    }

    tampil();

    return 0;
}