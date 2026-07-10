#include<iostream>
using namespace std;

int Search01(int tika[], int JmlElemenArray, int Elemen);

int main()
{
    int JmlElemenArray;
    cout << "****************************************" << endl;
    cout << "          SEQUENTIAL   SEARCH           " << endl;
    cout << "****************************************" << endl;

    cout << endl;
    cout << "Masukkan jumlah elemen array : ";
    cin >> JmlElemenArray;

    int* tika = new int[JmlElemenArray];

    cout << endl;
    cout << "Isi data nya adalah" << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~" << endl;
    cout << endl;

    for(int count = 0; count < JmlElemenArray; count++)
    {
        cout << "\tMasukkan Data [" << count << "] --> : ";
        cin >> tika[count];
    }

    cout << endl;
    cout << "Data yang telah diinputkan :" << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~" << endl;
    for(int count = 0; count < JmlElemenArray; count++)
    {
        cout << "\t" << "Data [" << count << "] " << "--> " << tika[count] << endl;
    }

    int SearchElemen = 0;
    int flaq = 0;

    cout << "****************************************" << endl;
    cout << endl;
    cout << "Masukkan data yang akan Anda cari ?   ";
    cin >> SearchElemen;

    flaq = Search01(tika, JmlElemenArray, SearchElemen);

    if(flaq != -1)
        cout << "Data yang dicari ditemukan pada posisi : Data[" << flaq << "]" << endl;
    else
        cout << "Data yang Anda cari tidak ditemukan" << endl;

    cin.get();
    cin.get();

    delete[] tika;
    return 0;
}

int Search01(int tika[], int JmlElemenArray, int Elemen)
{
    int flaq = -1;
    for(int count = 0; count < JmlElemenArray; count++)
    {
        if(Elemen == tika[count])
        {
            flaq = count;
            break;
        }
    }
    return flaq;
}
