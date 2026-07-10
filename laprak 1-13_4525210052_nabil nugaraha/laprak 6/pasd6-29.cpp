#include <iostream> 
using namespace std; 
struct Data { 
int arr[10]; 
int size; 
}; 
void mergeAscending(Data &d, int left, int mid, int right) { 
int n1 = mid - left + 1; 
int n2 = right - mid; 
int L[n1], R[n2]; 
for (int i = 0; i < n1; i++) 
L[i] = d.arr[left + i]; 
for (int j = 0; j < n2; j++) 
R[j] = d.arr[mid + 1 + j]; 
int i = 0, j = 0, k = left; 
while (i < n1 && j < n2) { 
if (L[i] <= R[j]) { 
d.arr[k] = L[i]; 
i++; 
} else { 
d.arr[k] = R[j]; 
j++; 
} 
k++; 
} 
while (i < n1) { d.arr[k] = L[i]; i++; k++; } 
while (j < n2) { d.arr[k] = R[j]; j++; k++; } 
} 
void mergeSortAscending(Data &d, int left, int right) { 
if (left < right) { 
int mid = left + (right - left) / 2; 
mergeSortAscending(d, left, mid); 
mergeSortAscending(d, mid + 1, right); 
mergeAscending(d, left, mid, right); 
} 
} 
void mergeDescending(Data &d, int left, int mid, int right) { 
int n1 = mid - left + 1; 
int n2 = right - mid; 
int L[n1], R[n2]; 
for (int i = 0; i < n1; i++) 
L[i] = d.arr[left + i]; 
for (int j = 0; j < n2; j++) 
R[j] = d.arr[mid + 1 + j]; 
int i = 0, j = 0, k = left; 
while (i < n1 && j < n2) { 
if (L[i] >= R[j]) {   
d.arr[k] = L[i]; 
i++; 
} else { 
d.arr[k] = R[j]; 
j++; 
} 
k++; 
} 
while (i < n1) { d.arr[k] = L[i]; i++; k++; } 
while (j < n2) { d.arr[k] = R[j]; j++; k++; } 
} 
void mergeSortDescending(Data &d, int left, int right) { 
if (left < right) { 
int mid = left + (right - left) / 2; 
mergeSortDescending(d, left, mid); 
mergeSortDescending(d, mid + 1, right); 
mergeDescending(d, left, mid, right); 
} 
} 
void cetakArray(Data &d) { 
cout << "Data : { "; 
for (int i = 0; i < d.size; i++) { 
cout << d.arr[i]; 
if (i < d.size - 1) cout << ", "; 
} 
cout << " }" << endl; 
} 
void inisialisasiData(Data &d) { 
int dataAwal[] = {64, 25, 12, 22, 11, 90, 37, 48, 5, 73}; 
d.size = 10; 
for (int i = 0; i < d.size; i++) 
d.arr[i] = dataAwal[i]; 
} 
int main() { 
Data data; 
int pilihan; 
do { 
inisialisasiData(data); 
cout << "\n========================================" << endl; 
cout << "
        PROGRAM MERGE SORT (C++)
        "
 << endl; 
cout << "========================================" << endl; 
cout << "Data sebelum diurutkan:" << endl; 
cetakArray(data); 
cout << "----------------------------------------" << endl; 
cout << "  MENU PILIHAN:" << endl; 
cout << "  1. Pengurutan Ascending  (Kecil -> Besar)" << endl; 
cout << "  2. Pengurutan Descending (Besar -> Kecil)" << endl; 
cout << "  3. Keluar / Exit" << endl; 
cout << "----------------------------------------" << endl; 
cout << "Masukkan pilihan (1/2/3): "; 
cin  >> pilihan; 
switch (pilihan) { 
case 1: 
cout << "\n[Ascending] Proses pengurutan..." << endl; 
mergeSortAscending(data, 0, data.size - 1); 
cout << "Data setelah diurutkan (Ascending):" << endl; 
cetakArray(data); 
break; 
case 2: 
cout << "\n[Descending] Proses pengurutan..." << endl; 
mergeSortDescending(data, 0, data.size - 1); 
cout << "Data setelah diurutkan (Descending):" << endl; 
cetakArray(data); 
break; 
case 3: 
cout << "\nTerima kasih! Program selesai." << endl; 
break; 
default: 
cout << "\n[!] Pilihan tidak valid. Silakan pilih 1, 2, atau 3." << endl; 
break; 
} 
} while (pilihan != 3); 
return 0; 
}