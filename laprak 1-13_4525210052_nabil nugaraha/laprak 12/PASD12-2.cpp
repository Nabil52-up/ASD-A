#include <iostream>
#include <cstdlib>

using namespace std;


struct node {
    int info;         
    struct node *next;
};


class stack {
private:
    struct node *top;
public:
    stack() { top = NULL; } 
    void push(int data);
    int pop();
    bool isEmpty();
    void display();
};

void stack::push(int data) {
    
    node *p = new node;
    if (p == NULL) {
        cout << "Memori Penuh" << endl;
        exit(1);
    }
    p->info = data;
    p->next = NULL;
    
    if (top != NULL) {
        p->next = top;
    }
    top = p;
}

int stack::pop() {
    struct node *temp;
    int value;
    
    if (top == NULL) {
        cout << "Stack Kosong" << endl;
        return -1; 
    } else {
        temp = top;      
        top = top->next;
        value = temp->info;
        delete temp;    
    }
    return value;
}

bool stack::isEmpty() {
    return (top == NULL);
}

void stack::display() {
    struct node *p = top;
    if (top == NULL) {
        cout << "Tidak ada simpul/Stack kosong" << endl;
    } else {
        cout << "Isi Stack: ";
        while (p != NULL) {
            cout << p->info << " ";
            p = p->next;
        }
        cout << endl;
    }
}


class Graph {
private:
    int n;          
    int **A;        
public:
    Graph(int size = 10);
    ~Graph();
    bool isConnected(int x, int y);
    void addEdge(int x, int y);
    void DFS(int start, int required);
};

Graph::Graph(int size) {
    if (size < 1) n = 10;
    else n = size;
    
    A = new int*[n];
    for (int i = 0; i < n; ++i)
        A[i] = new int[n];
        
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            A[i][j] = 0;
}

Graph::~Graph() {
    for (int i = 0; i < n; ++i)
        delete[] A[i];
    delete[] A;
}

bool Graph::isConnected(int x, int y) {
    return (A[x - 1][y - 1] == 1); 
}

void Graph::addEdge(int x, int y) {
    A[x - 1][y - 1] = A[y - 1][x - 1] = 1; 
}

void Graph::DFS(int x, int required) {
    stack s;
    bool *visited = new bool[n + 1];
    
    for (int i = 1; i <= n; i++)
        visited[i] = false;
        
    s.push(x);
    visited[x] = true;
    
    if (x == required) {
        cout << "Vertex awal sama dengan vertex tujuan." << endl;
        delete[] visited;
        return;
    }
    
    cout << "Pencarian Rute Jauh - DFS - Hasil: ";
    while (!s.isEmpty()) {
        int k = s.pop();
        if (k == required) {
            cout << k << " (Ditemukan!)";
            break;
        }
        cout << k << " ";
        
     
        for (int i = n; i >= 1; --i) {
            if (isConnected(k, i) && !visited[i]) {
                s.push(i);
                visited[i] = true;
            }
        }
    }
    cout << endl;
    delete[] visited;
}

int main() {
   
    Graph g(7);
    
    g.addEdge(1, 2); g.addEdge(1, 3); g.addEdge(1, 4);
    g.addEdge(2, 5); g.addEdge(3, 6); g.addEdge(4, 7);
    g.addEdge(5, 7);
    
   
    g.DFS(1, 7);
    
    return 0;
}