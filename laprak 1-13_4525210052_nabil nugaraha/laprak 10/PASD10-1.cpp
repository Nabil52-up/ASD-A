#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<char> data = {'H', 'D', 'A', 'G', 'B', 'F', 'C', 'E'};

    sort(data.begin(), data.end());

    cout << "Hasil pengurutan huruf :" << endl;
    for(char x : data) {
        cout << x << " ";
    }

    cout << endl;
    return 0;
}