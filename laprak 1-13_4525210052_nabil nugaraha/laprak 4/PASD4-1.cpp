#include <iostream>
#include <iomanip>
using namespace std;

const int MAX = 10;

struct Mahasiswa
{
    string npm;
    string nama;
    float nilai;
};

Mahasiswa queue[MAX];
int front = -1;
int rear = -1;

bool isEmpty()
{
    return (front == -1);
}

bool isFull()
{
    return (rear == MAX - 1);
}

void enqueue(Mahasiswa data)
{
    if (isFull())
    {
        cout << "Queue Penuh!\n";
        return;
    }

    if (isEmpty())
        front = 0;

    rear++;
    queue[rear] = data;
}

void tampil()
{
    if (isEmpty())
    {
        cout << "Queue Kosong!\n";
        return;
    }

    cout << "\nDATA MAHASISWA\n";
    cout << "===============================================\n";
    cout << setw(15) << "NPM"
         << setw(20) << "Nama"
         << setw(10) << "Nilai" << endl;
    cout << "===============================================\n";

    for(int i = front; i <= rear; i++)
    {
        cout << setw(15) << queue[i].npm
             << setw(20) << queue[i].nama
             << setw(10) << queue[i].nilai << endl;
    }
}

int main()
{
    int n;
    Mahasiswa mhs;

    cout << "Jumlah Data : ";
    cin >> n;
    cin.ignore();

    for(int i = 0; i < n; i++)
    {
        cout << "\nData Ke-" << i + 1 << endl;

        cout << "NPM   : ";
        getline(cin, mhs.npm);

        cout << "Nama  : ";
        getline(cin, mhs.nama);

        cout << "Nilai : ";
        cin >> mhs.nilai;
        cin.ignore();

        enqueue(mhs);
    }

    tampil();

    return 0;
}