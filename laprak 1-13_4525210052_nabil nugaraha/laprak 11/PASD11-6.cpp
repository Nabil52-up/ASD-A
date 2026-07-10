// PASD11-06.cpp
#include <iostream>
#include <cstdlib>

using namespace std;

struct Node
{
    Node *Left;
    char INFO;
    Node *Right;
};

typedef struct Node Simpul;

Simpul *Root, *P, *Current;
Simpul *Q[129];

void Inisialisasi()
{
    Root = NULL;
    P = NULL;
}

void BuatSimpul(char X)
{
    P = (Simpul *)malloc(sizeof(Simpul));

    if (P != NULL)
    {
        P->INFO = X;
        P->Left = NULL;
        P->Right = NULL;
    }
    else
    {
        cout << "Memory Heap Full!" << endl;
        exit(1);
    }
}

void BuatSimpulAkar()
{
    if (Root == NULL)
    {
        if (P != NULL)
        {
            Root = P;
            Root->Left = NULL;
            Root->Right = NULL;
        }
        else
        {
            cout << "Simpul belum dibuat!" << endl;
        }
    }
    else
    {
        cout << "Pohon sudah ada!" << endl;
    }
}

void InsertUrutNomor()
{
    int i, j, Flag;
    char X;

    Flag = 0;
    i = 1;
    j = 1;

    Q[i] = Root;

    while (Flag == 0 && j < 127)
    {
        cin >> X;

        if (X != '0')
        {
            BuatSimpul(X);
            Current = Q[i];
            Current->Left = P;
            j++;
            Q[j] = P;
        }
        else
        {
            Flag = 1;
            j++;
            Q[j] = NULL;
        }

        if (Flag == 0)
        {
            cin >> X;

            if (X != '0')
            {
                BuatSimpul(X);
                Current->Right = P;
                j++;
                Q[j] = P;
            }
            else
            {
                Flag = 1;
                j++;
                Q[j] = NULL;
            }
        }

        i++;
    }
}

void BacaUrutNomor()
{
    int i, j, n, Counter;

    i = 1;
    j = 1;
    n = 1;
    Counter = 0;

    cout << "\nIsi Tree :\n";

    while (Q[i] != NULL)
    {
        Current = Q[i];

        cout << Current->INFO << " ";

        Counter++;

        if (Counter == n)
        {
            cout << endl;
            Counter = 0;
            n = n * 2;
        }

        if (Current->Left != NULL)
        {
            j++;
            Q[j] = Current->Left;
        }

        if (Current->Right != NULL)
        {
            j++;
            Q[j] = Current->Right;
        }

        i++;
    }
}

int main()
{
    char X;

    Inisialisasi();

    cout << "Masukkan data akar : ";
    cin >> X;

    BuatSimpul(X);
    BuatSimpulAkar();

    cout << "\nMasukkan data anak secara berurutan." << endl;
    cout << "Masukkan karakter '0' jika tidak memiliki anak." << endl;

    InsertUrutNomor();

    BacaUrutNomor();

    return 0;
}