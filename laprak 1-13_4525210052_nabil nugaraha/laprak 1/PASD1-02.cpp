#include <iostream>
#include <string>
using namespace std;
 

struct Nabil {
    string nama;
    string alamat;
    int tahun_lahir;
    int tinggi;
    string pekerjaan;
    string nomor_sim;
    string masa_berlaku;
};
 
int main() {
 
   
    Nabil nabil;
 
    
    cout << "   INPUT DATA SIM - NABIL          " << endl;
    cout << "===================================" << endl;
 
    cout << "Masukkan Nama        : ";
    getline(cin, nabil.nama);
 
    cout << "Masukkan Alamat      : ";
    getline(cin, nabil.alamat);
 
    cout << "Masukkan Tahun Lahir : ";
    cin >> nabil.tahun_lahir;
 
    cout << "Masukkan Tinggi (cm) : ";
    cin >> nabil.tinggi;
 
    cin.ignore(); 
 
    cout << "Masukkan Pekerjaan   : ";
    getline(cin, nabil.pekerjaan);
 
    cout << "Masukkan Nomor SIM   : ";
    getline(cin, nabil.nomor_sim);
 
    cout << "Masukkan Masa Berlaku: ";
    getline(cin, nabil.masa_berlaku);
 
    
    cout << endl;
    cout << "===================================" << endl;
    cout << "              KARTU SIM            " << endl;
    cout << "===================================" << endl;
    cout << "Nama         : " << nabil.nama         << endl;
    cout << "Alamat       : " << nabil.alamat       << endl;
    cout << "Tahun Lahir  : " << nabil.tahun_lahir  << endl;
    cout << "Tinggi       : " << nabil.tinggi << " cm" << endl;
    cout << "Pekerjaan    : " << nabil.pekerjaan    << endl;
    cout << "Nomor SIM    : " << nabil.nomor_sim    << endl;
    cout << "Masa Berlaku : " << nabil.masa_berlaku << endl;
    cout << "===================================" << endl;
 
    return 0;
}
 