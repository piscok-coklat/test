#include <iostream>
using namespace std;

// Membuat struktur dari Node
struct Node {
    int data;
    Node* next; // Pointer yang menunjuk ke node selanjutnya
};

// Mendeklarasikan Head (Gerbong paling depan)
Node* head = NULL;

void tambahData(int nilaiBaru) {
    // 1. Buat node (gerbong) baru
    Node* nodeBaru = new Node();
    nodeBaru->data = nilaiBaru; // Masukkan nilai
    nodeBaru->next = NULL;      // Karena ini gerbong terakhir, pointernya kosong (NULL)

    // 2. Cek apakah kereta masih kosong?
    if (head == NULL) {
        head = nodeBaru; // Jadikan node baru ini sebagai kepala (head)
    } else {
        // 3. Jika sudah ada isinya, kita harus jalan sampai gerbong paling belakang
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        // Sambungkan gerbong terakhir ke gerbong baru
        temp->next = nodeBaru; 
    }
    cout << "Data " << nilaiBaru << " berhasil ditambahkan" << endl;
}

void tampilkanData() {
    if (head == NULL) {
        cout << "Linked list masih kosong!" << endl;
        return;
    }

    Node* temp = head;
    cout << "Isi Linked List: ";
    // Susuri dari awal sampai akhir
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl; // Penanda akhir list
}

void hapusData() {
    if (head == NULL) {
        cout << "Tidak ada data yang bisa dihapus." << endl;
        return;
    }
    
    Node* temp = head;     // Tandai gerbong pertama saat ini
    head = head->next;     // Pindahkan label "kepala" ke gerbong kedua
    
    cout << "Data " << temp->data << " telah dihapus!" << endl;
    delete temp;           // Hancurkan gerbong pertama tadi dari memori (Free memory)
}

int main() {
    cout << "--- linked list ---" << endl;
    
    // 1. Uji Tambah Data
    tambahData(10);
    tambahData(20);
    tambahData(30);
    
    // 2. Uji Tampilkan Data
    tampilkanData();
    
    // 3. Uji Hapus Data
    hapusData();
    
    // 4. Tampilkan data lagi setelah dihapus
    tampilkanData();

    return 0;
}