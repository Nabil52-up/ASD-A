#include <iostream>
using namespace std;

class QuickSort {
private:
    
    int partisiAsc(int arr[], int low, int high) {
        int pivot = arr[high];
        int i = low - 1;

        for (int j = low; j < high; j++) {
            if (arr[j] <= pivot) {
                i++;
                swap(arr[i], arr[j]);
            }
        }
        swap(arr[i + 1], arr[high]);
        return i + 1;
    }

   
    int partisiDesc(int arr[], int low, int high) {
        int pivot = arr[high];
        int i = low - 1;

        for (int j = low; j < high; j++) {
            if (arr[j] >= pivot) {
                i++;
                swap(arr[i], arr[j]);
            }
        }
        swap(arr[i + 1], arr[high]);
        return i + 1;
    }

public:
    
    void sort(int arr[], int low, int high, string mode) {
        if (low < high) {
            int pi;
            if (mode == "ASC") {
                pi = partisiAsc(arr, low, high);
            } else {
                pi = partisiDesc(arr, low, high);
            }
            sort(arr, low, pi - 1, mode);
            sort(arr, pi + 1, high, mode);
        }
    }

    
    void tampilkan(int arr[], int n) {
        cout << "  [ ";
        for (int i = 0; i < n; i++) {
            cout << arr[i];
            if (i < n - 1) cout << " , ";
        }
        cout << " ]" << endl;
    }

    
    void salin(int src[], int dst[], int n) {
        for (int i = 0; i < n; i++) dst[i] = src[i];
    }
};

int main() {
    int data[] = {64, 25, 12, 22, 11, 90, 47, 3, 78, 36};
    int n = sizeof(data) / sizeof(data[0]);

    QuickSort qs;
    int pilihan;

    do {
        int temp[10];
        qs.salin(data, temp, n);

        cout << "\n+======================================+" << endl;
        cout << "|  PROGRAM QUICK SORT  -- using Class  |" << endl;
        cout << "+======================================+" << endl;
        cout << "Data awal:" << endl;
        qs.tampilkan(data, n);
        cout << "\n=== MENU UTAMA ===" << endl;
        cout << "  1. Pengurutan Ascending  (kecil -> besar)" << endl;
        cout << "  2. Pengurutan Descending (besar -> kecil)" << endl;
        cout << "  3. Keluar / Exit" << endl;
        cout << "Pilihan >> ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                qs.sort(temp, 0, n - 1, "ASC");
                cout << "\nHasil Ascending:" << endl;
                qs.tampilkan(temp, n);
                break;
            case 2:
                qs.sort(temp, 0, n - 1, "DESC");
                cout << "\nHasil Descending:" << endl;
                qs.tampilkan(temp, n);
                break;
            case 3:
                cout << "\nProgram selesai. Sampai jumpa!" << endl;
                break;
            default:
                cout << "\nPilihan tidak valid! Coba lagi." << endl;
        }
    } while (pilihan != 3);

    return 0;
}