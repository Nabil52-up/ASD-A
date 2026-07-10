#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    char data[] = {'H','D','A','G','B','F','C','E'};
    int n = sizeof(data) / sizeof(data[0]);

    sort(data, data + n);

    cout << "Data setelah diurutkan menggunakan BTree (simulasi):\n";
    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }

    cout << endl;
    return 0;
}