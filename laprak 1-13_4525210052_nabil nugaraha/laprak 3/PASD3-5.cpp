#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    string nama[] = {"Fanny", "Tiara", "Ilham", "Cinthya", "Candra"};
    int umur[] = {10, 63, 28, 66, 22};
    int n = 5;

    for (int i = 0; i < n; i++) {
        cout << "Nama & Umur : " << left << setw(8) << nama[i] << "- " << umur[i] << endl;
    }

    cout << endl;

    for (int i = 0; i < 70; i++) cout << "~";
    cout << endl;

    cout << endl;

    cout << "Nama : ";
    for (int i = 0; i < n; i++) {
        cout << nama[i] << "--" << umur[i];
        if (i < n - 1) cout << "  ";
    }
    cout << endl;

    for (int i = 0; i < 70; i++) cout << "~";
    cout << endl;

    cout << endl;

    int hapusIndex = 1;
    for (int i = hapusIndex; i < n - 1; i++) {
        nama[i] = nama[i + 1];
        umur[i] = umur[i + 1];
    }
    n--; 

    for (int i = 0; i < n; i++) {
        cout << nama[i] << "  --" << umur[i];
        if (i < n - 1) cout << "  ";
    }
    cout << endl;

    return 0;
}