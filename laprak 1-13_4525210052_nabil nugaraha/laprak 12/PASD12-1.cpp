#include <iostream>
#include <cstring> 

#define MAX 100

using namespace std;

struct Transport {
    char KotaAwal[30];
    char KotaAkhir[20]; 
    int Jarak;          
    char Skip;         
};
struct stack {          
    char KotaAwal[20];  
    char KotaAkhir[20]; 
    int Jrk;            
};                      


struct Transport bus[MAX];       
struct stack btstack[MAX];      
int buspos = 0;                 
int findpos = 0;
int tos = 0;                   


void setup();
void route(char *KotaAkhir);
void inbus(const char *KotaAwal, const char *KotaAkhir, int Jarak); 
void push(char *KotaAwal, char *KotaAkhir, int Jrk);
void pop(char *KotaAwal, char *KotaAkhir, int *Jrk);             
int isbus(char *KotaAwal, char *KotaAkhir);
int find(char *KotaAwal, char *anywhere);
int match(char *KotaAwal, char *KotaAkhir);

int main() {
    char KotaAwal[20], KotaAkhir[20];
    setup();

    cout << "Masukkan Perjalanannya" << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~" << endl; 
    cout << "Dari: "; cin >> KotaAwal;
    cout << "Ke : "; cin >> KotaAkhir;

    isbus(KotaAwal, KotaAkhir);
    route(KotaAkhir);

    cin.get();
    return 0;
}

void setup() {
    inbus("Jakarta", "Jogyakarta", 650);
    inbus("Jakarta", "Semarang", 450);
    inbus("Jakarta", "Malang", 850);
    inbus("Jogyakarta", "Malang", 300);
    inbus("Semarang", "Surabaya", 450);
    inbus("Semarang", "Jogyakarta", 75);
    inbus("Semarang", "Banyuwangi", 750);
    inbus("Malang", "Madiun", 250);
    inbus("Malang", "Nganjuk", 300);
    inbus("Malang", "Sidoardjo", 30);
}

void inbus(const char *KotaAwal, const char *KotaAkhir, int Jarak) {
    if (buspos < MAX) { 
        strcpy(bus[buspos].KotaAwal, KotaAwal); 
        strcpy(bus[buspos].KotaAkhir, KotaAkhir);
        bus[buspos].Jarak = Jarak; 
        bus[buspos].Skip = 0;
        buspos++;
    } else {
        cout << "Database penuh" << endl;
    }
}

int isbus(char *KotaAwal, char *KotaAkhir) {
    int d;
    char anywhere[20];
    
    if ((d = match(KotaAwal, KotaAkhir)) != 0) {
        push(KotaAwal, KotaAkhir, d);
        return 1;
    }
    
    if ((d = find(KotaAwal, anywhere)) != 0) { 
        push(KotaAwal, anywhere, d);
        isbus(anywhere, KotaAkhir);
    } else if (tos > 0) {
        int jrk_temp;
        pop(KotaAwal, KotaAkhir, &jrk_temp);
        isbus(KotaAwal, KotaAkhir);
    }
    return 0;
}

int match(char *KotaAwal, char *KotaAkhir) {
    int t;
    for (t = buspos - 1; t >= 0; t--) { 
        if (!strcmp(bus[t].KotaAwal, KotaAwal) && !strcmp(bus[t].KotaAkhir, KotaAkhir)) {
            return bus[t].Jarak;
        }
    }
    return 0;
}

int find(char *KotaAwal, char *anywhere) {
    while (findpos < buspos) { 
        if (!strcmp(bus[findpos].KotaAwal, KotaAwal) && bus[findpos].Skip == 0) {
            strcpy(anywhere, bus[findpos].KotaAkhir);
            bus[findpos].Skip = 1;
            return bus[findpos].Jarak;
        }
        findpos++;
    }
    return 0;
}

void push(char *KotaAwal, char *KotaAkhir, int Jrk) {
    if (tos < MAX) { 
        strcpy(btstack[tos].KotaAwal, KotaAwal);
        strcpy(btstack[tos].KotaAkhir, KotaAkhir);
        btstack[tos].Jrk = Jrk; 
        tos++;
    } else {
        cout << "STACK penuh" << endl;
    }
}

void pop(char *KotaAwal, char *KotaAkhir, int *Jrk) {
    if (tos > 0) {
        tos--;
        strcpy(KotaAwal, btstack[tos].KotaAwal);
        strcpy(KotaAkhir, btstack[tos].KotaAkhir);
        *Jrk = btstack[tos].Jrk;
    } else {
        cout << "Stack Kosong" << endl;
    }
}

void route(char *KotaAkhir) {
    int i = 0;
    int totJrk = 0;
    while (i < tos) {
        cout << btstack[i].KotaAwal << " -> ";
        totJrk += btstack[i].Jrk;
        i++;
    }
    cout << KotaAkhir << endl;
    cout << "Total Jarak: " << totJrk << " km" << endl;
}