#include <iostream>
using namespace std;

int main() {
    int A[] = {64, 25, 12, 22, 11};
    int n = 5;
    int k, i, X, flag;

    k = 0;
    flag = 1;
    while (k <= n - 2 && flag == 1) {
        i = 0;
        flag = 0;
        while (i <= n - 2 - k) {
            if (A[i] < A[i + 1]) {
                flag = 1;
                X = A[i];
                A[i] = A[i + 1];
                A[i + 1] = X;
            }
            i++;
        }
        k++;
    }

    cout << "Hasil pengurutan Descending: ";
    for (int j = 0; j < n; j++) {
        cout << A[j] << " ";
    }
    cout << endl;

    return 0;
}