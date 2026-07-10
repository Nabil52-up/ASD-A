#include <iostream>
#include <string>
using namespace std;
 

struct MataKuliah {
    string nama_mk;
    int sks;
    string nilai_huruf;
    float nilai_angka;
};
 

struct Nabil {
    string nama;
    string nim;
    int jumlah_mk;
    MataKuliah mk[20]; 
};
 
int main() {
 
    
    int jumlah_mahasiswa;
    cout << "Masukkan jumlah mahasiswa : ";
    cin >> jumlah_mahasiswa;
    cin.ignore();
 
   
    Nabil mahasiswa[jumlah_mahasiswa];
 
    
    for (int i = 0; i < jumlah_mahasiswa; i++) {
 
        cout << "\n--- Input Data Mahasiswa ke-" << i+1 << " ---" << endl;
 
        cout << "Nama Mahasiswa : ";
        getline(cin, mahasiswa[i].nama);
 
        cout << "NIM            : ";
        getline(cin, mahasiswa[i].nim);
 
        cout << "Jumlah Mata Kuliah : ";
        cin >> mahasiswa[i].jumlah_mk;
        cin.ignore();
 
        
        for (int j = 0; j < mahasiswa[i].jumlah_mk; j++) {
            cout << "\n  Mata Kuliah ke-" << j+1 << endl;
 
            cout << "  Nama Mata Kuliah : ";
            getline(cin, mahasiswa[i].mk[j].nama_mk);
 
            cout << "  SKS              : ";
            cin >> mahasiswa[i].mk[j].sks;
            cin.ignore();
 
            cout << "  Nilai Huruf      : ";
            getline(cin, mahasiswa[i].mk[j].nilai_huruf);
 
            cout << "  Nilai Angka      : ";
            cin >> mahasiswa[i].mk[j].nilai_angka;
            cin.ignore();
        }
    }
 
    
    for (int i = 0; i < jumlah_mahasiswa; i++) {
 
        
        int total_sks = 0;
        float total_bobot = 0;
 
        for (int j = 0; j < mahasiswa[i].jumlah_mk; j++) {
            total_sks = total_sks + mahasiswa[i].mk[j].sks;
            total_bobot = total_bobot + (mahasiswa[i].mk[j].nilai_angka * mahasiswa[i].mk[j].sks);
        }
 
        float ipk = 0;
        if (total_sks > 0) {
            ipk = total_bobot / total_sks;
        }
 
        
        cout << "\n";
        cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
        cout << "                   KARTU HASIL STUDI [KHS]                     " << endl;
        cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
        cout << endl;
        cout << "Nama Mahasiswa        : " << mahasiswa[i].nama << endl;
        cout << "Nomor Induk Mahasiswa : " << mahasiswa[i].nim  << endl;
        cout << endl;
        cout << "Mata Kuliah Yang Ditempuh :" << endl;
        cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
        cout << " No   Mata Kuliah          SKS   Nilai Huruf   Nilai Angka     " << endl;
        cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
 
        for (int j = 0; j < mahasiswa[i].jumlah_mk; j++) {
            cout << " " << j+1 << ".   ";
            cout << mahasiswa[i].mk[j].nama_mk;
 
            // Spasi agar rapi
            int panjang = mahasiswa[i].mk[j].nama_mk.length();
            for (int s = panjang; s < 18; s++) cout << " ";
 
            cout << mahasiswa[i].mk[j].sks << "     ";
            cout << mahasiswa[i].mk[j].nilai_huruf << "            ";
            cout << mahasiswa[i].mk[j].nilai_angka << endl;
        }
 
        cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
        cout << endl;
        cout << "Jumlah Mata Kuliah Yang Diambil = " << mahasiswa[i].jumlah_mk << endl;
        cout << "Jumlah SKS                      = " << total_sks              << endl;
        cout << "Indeks Prestasi Komulatif [IPK] = " << ipk                    << endl;
        cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
        cout << endl;
    }
 
    return 0;
}
 