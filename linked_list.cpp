#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next; 
};

Node* head = NULL;

void tambahData(int nilaiBaru) {
    Node* nodeBaru = new Node();
    nodeBaru->data = nilaiBaru; 
    nodeBaru->next = NULL;      

    if (head == NULL) {
        head = nodeBaru; 
    } else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = nodeBaru; 
    }
    cout << "Data " << nilaiBaru << " berhasil ditambahkan" << endl;
}

void tampilkanData() {
    if (head == NULL) {
        cout << "Linked list masih kosong" << endl;
        return;
    }

    Node* temp = head;
    cout << "Isi Linked List: ";
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

void hapusData() {
    if (head == NULL) {
        cout << "Tidak ada data yang bisa dihapus." << endl;
        return;
    }
    
    Node* temp = head;     
    head = head->next;     
    
    cout << "Data " << temp->data << " telah dihapus" << endl;
    delete temp;         
}

int main() {
    cout << "--- linked list ---" << endl;
    
    tambahData(10);
    tambahData(20);
    tambahData(30);
    tampilkanData();
    hapusData();
    tampilkanData();

    return 0;
}