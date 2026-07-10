#include <iostream>
#include <cstdlib>

using namespace std;


struct data_item {
    int key;
    int value;
};

struct data_item *array_hash;
int capacity = 10;           
int current_size = 0;


int hashcode(int key) {
    return (key % capacity); 
}


int is_prime(int n) {
    if (n <= 1) return 0;
    if (n <= 3) return 1;
    if (n % 2 == 0 || n % 3 == 0) return 0;
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0)
            return 0;
    }
    return 1;
}


int get_prime(int n) {
    if (n % 2 == 0) n++;
    while (!is_prime(n)) {
        n += 2;
    }
    return n;
}


void init_array() {
    capacity = get_prime(capacity);
    array_hash = (struct data_item*) malloc(capacity * sizeof(struct data_item));
    for (int i = 0; i < capacity; i++) {
        array_hash[i].key = -1;   
        array_hash[i].value = -1;
    }
}


void insert(int key, int value) {
    int index = hashcode(key);
    
    
    while (array_hash[index].key != -1 && array_hash[index].key != key) {
        index = (index + 1) % capacity; 
    }
    
    if (array_hash[index].key == -1) {
        array_hash[index].key = key;
        array_hash[index].value = value;
        current_size++;
        cout << "Kunci (" << key << ") Berhasil Dimasukkan di indeks [" << index << "]" << endl;
    } else {
        
        array_hash[index].value = value;
        cout << "Kunci (" << key << ") di indeks [" << index << "] Berhasil di-Update!" << endl;
    }
}


void remove_element(int key) {
    int index = hashcode(key);
    int start_index = index;
    
    while (array_hash[index].key != -1) {
        if (array_hash[index].key == key) {
            cout << "Kunci (" << key << ") pada indeks [" << index << "] berhasil dihapus!" << endl;
            array_hash[index].key = -1;
            array_hash[index].value = -1;
            current_size--;
            return;
        }
        index = (index + 1) % capacity;
        if (index == start_index) break; 
    }
    cout << "Maaf! Data dengan kunci (" << key << ") tidak ditemukan!" << endl;
}


void display() {
    cout << "\n============ TAMPILAN HASH TABLE ============" << endl;
    for (int i = 0; i < capacity; i++) {
        if (array_hash[i].key == -1) {
            cout << "Indeks [" << i << "]: Slot Kosong" << endl;
        } else {
            cout << "Indeks [" << i << "]: Kunci = " << array_hash[i].key 
                 << ", Nilai = " << array_hash[i].value << endl;
        }
    }
    cout << "=============================================" << endl;
}

int size_of_hashtable() {
    return current_size;
}

int main() {
    int choice, key, value;
    init_array();
    
    do {
        cout << "\n=== IMPLEMENTASI HASH TABLE (LINEAR PROBING) ===" << endl;
        cout << "1. Masukkan Data ke Hash Table" << endl;
        cout << "2. Hapus Data dari Hash Table" << endl;
        cout << "3. Cek Ukuran Aktif Hash Table" << endl;
        cout << "4. Tampilkan Isi Hash Table" << endl;
        cout << "5. Keluar" << endl;
        cout << "Pilihan Anda : "; cin >> choice;
        
        switch(choice) {
            case 1:
                cout << "Masukkan Kunci (Key) : "; cin >> key;
                cout << "Masukkan Nilai (Value): "; cin >> value;
                insert(key, value);
                break;
            case 2:
                cout << "Masukkan Kunci yang ingin dihapus: "; cin >> key;
                remove_element(key);
                break;
            case 3:
                cout << "Ukuran data aktif saat ini: " << size_of_hashtable() << " elemen" << endl;
                break;
            case 4:
                display();
                break;
            case 5:
                free(array_hash);
                cout << "Keluar program. Memori dibersihkan." << endl;
                break;
            default:
                cout << "Pilihan salah! Sila ulangi menu." << endl;
        }
    } while (choice != 5);
    
    return 0;
}