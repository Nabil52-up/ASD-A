#include<string.h>
#include<iostream>
using namespace std;
 
struct Data {
    int nilai[10];
    int nilai2[10];
    int n;
};
 
Data mahasiswa;
 
void tukar(int a, int b)
{
    int t;
    t = mahasiswa.nilai[b];
    mahasiswa.nilai[b] = mahasiswa.nilai[a];
    mahasiswa.nilai[a] = t;
}
 
void Input()
{
    cout<<"Masukkan jumlah data = ";cin>>mahasiswa.n;
    cout<<"---------------------------------------"<<endl;
    for(int i=0;i<mahasiswa.n;i++)
    {
        cout<<"Masukkan data ke-"<<(i+1)<<" = ";cin>>mahasiswa.nilai[i];
        mahasiswa.nilai2[i] = mahasiswa.nilai[i];
    }
    cout<<endl;
}
 
void Tampil()
{
    for(int i=0;i<mahasiswa.n;i++)
    {
        cout<<mahasiswa.nilai[i]<<" ";
    }
    cout<<endl;
}
 
void bubble_sort()
{
    for(int i=1;i<mahasiswa.n;i++)
    {
        for(int j=mahasiswa.n-1;j>=i;j--)
        {
            if(mahasiswa.nilai[j]>mahasiswa.nilai[j-1]) tukar(j,j-1);
        }
        Tampil();
    }
    cout<<endl;
}
 
int main()
{
    cout<<"*-------------------------------------*"<<endl;
    cout<<"* Selamat datang di aplikasi          *"<<endl;
    cout<<"* Bubble Sort Descending (Struct)     *"<<endl;
    cout<<"*-------------------------------------*"<<endl;
    Input();
    cout<<"Proses Bubble Sort........."<<endl;
    cout<<"---------------------------------------"<<endl;
    Tampil();
    bubble_sort();
    cout<<"---------------------------------------"<<endl;
    cout<<" TERIMA KASIH "<<endl;
    cout<<"---------------------------------------"<<endl;
    cin.get();
    cin.get();
    return 0;
}