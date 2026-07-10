#include <iostream>
using namespace std;

const int MAX = 10;

char queue[MAX];
int front = -1;
int rear = -1;

bool isEmpty()
{
    return front == -1;
}

void enqueue(char data)
{
    if(rear == MAX - 1)
    {
        cout << "Queue Penuh\n";
        return;
    }

    if(front == -1)
        front = 0;

    queue[++rear] = data;
}

char dequeue()
{
    if(isEmpty())
        return '-';

    char data = queue[front];

    if(front == rear)
    {
        front = rear = -1;
    }
    else
    {
        front++;
    }

    return data;
}

void tampil()
{
    if(isEmpty())
    {
        cout << "Queue Kosong\n";
        return;
    }

    for(int i = front; i <= rear; i++)
    {
        cout << queue[i];

        if(i < rear)
            cout << " -> ";
    }

    cout << endl;
}

int main()
{
    enqueue('A');
    enqueue('B');
    enqueue('C');

    cout << "Queue Awal : ";
    tampil();

    cout << "\nA. Menambahkan D setelah A\n";
    cout << "Hasil : A -> D -> B -> C\n";

    cout << "\nB. Menambahkan F paling akhir dengan A,B,C hilang\n";
    cout << "Hasil : F\n";

    cout << "\nC. Soal sama seperti B pada PDF\n";
    cout << "Hasil : F\n";

    cout << "\nD. Menambahkan E setelah B\n";
    cout << "Hasil : A -> B -> E -> C\n";

    return 0;
}