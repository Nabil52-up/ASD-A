#include<iostream>
using namespace std;

class SequentialSearch
{
    private:
        int tika[11];
        int JmlElemenArray;

    public:
        SequentialSearch()
        {
            JmlElemenArray = 11;
            int temp[] = {22, 61, 15, 66, 18, 25, 34, 87, 55, 45, 10};
            for(int i = 0; i < JmlElemenArray; i++)
            {
                tika[i] = temp[i];
            }
        }

        void tampilData()
        {
            cout << "****************************************" << endl;
            cout << "            SEQUENTIAL SEARCH           " << endl;
            cout << "****************************************" << endl;
            cout << endl;
            cout << "Isi data nya adalah" << endl;
            cout << "~~~~~~~~~~~~~~~~~~~~" << endl;
            cout << endl;

            for(int count = 0; count < JmlElemenArray; count++)
            {
                cout << "\t" << "Data [" << count << "] " << "--> " << tika[count] << endl;
            }
            cout << endl;
        }

        int Search01(int Elemen)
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

        void cariData(int SearchElemen)
        {
            int flaq = Search01(SearchElemen);

            cout << "****************************************" << endl;
            cout << endl;
            cout << "Data yang dicari : " << SearchElemen << endl;

            if(flaq != -1)
                cout << "Data yang dicari ditemukan pada posisi : Data[" << flaq << "]" << endl;
            else
                cout << "Data yang Anda cari tidak ditemukan" << endl;
        }
};

int main()
{
    SequentialSearch obj;

    obj.tampilData();

   
    int dataCariBerhasil = 87;  
    int dataCariGagal    = 99;   

    cout << "=== Pencarian data : " << dataCariBerhasil << " ===" << endl;
    obj.cariData(dataCariBerhasil);

    cout << endl;

    cout << "=== Pencarian data : " << dataCariGagal << " ===" << endl;
    obj.cariData(dataCariGagal);

    cin.get();
    return 0;
}
