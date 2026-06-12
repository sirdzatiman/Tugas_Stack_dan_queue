#include <iostream>
#include <string>
using namespace std;
#define max 3

string dataStack[max];
int topStack = 0;

string dataQueue[max];
int topQueue = 0;

bool isEmptyStack() {
    if (topStack == 0) {
        return true;
    } else {
        return false;
    }
}

bool isFullStack() {
    if (topStack >= max) {
        return true;
    } else {
        return false;
    }
}

void tampilStack() {
    if (!isEmptyStack()) {
        cout << "Data yang tersimpan (Top ada di posisi terakhir): " << endl;
        for (int i = 0; i < topStack; i++) {
            cout << i + 1 << ". " << dataStack[i] << endl;
        }
    } else {
        cout << "Stack kosong !" << endl;
    }
    cout << endl;
}

void push() {
    if (!isFullStack()) {
        cout << "Masukkan Data : ";
        cin >> dataStack[topStack];
        topStack++;
    } else {
        cout << "Stack sudah penuh !" << endl;
    }
}

void pop() {
    if (!isEmptyStack()) {
        topStack--;
        cout << "Data paling atas berhasil dihapus." << endl;
    } else {
        cout << "Stack kosong, tidak ada data yang bisa di-pop !" << endl;
    }
}

void clearStack() {
    topStack = 0;
    cout << "Stack berhasil dikosongkan." << endl;
}

void searchStack() {
    if (isEmptyStack()) {
        cout << "Stack kosong, tidak bisa melakukan pencarian!" << endl;
        return;
    }

    string tempStack[max];
    int n = topStack;
    for (int i = 0; i < n; i++) {
        tempStack[i] = dataStack[i];
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (tempStack[j] > tempStack[j + 1]) {
                string temp = tempStack[j];
                tempStack[j] = tempStack[j + 1];
                tempStack[j + 1] = temp;
            }
        }
    }

    string cari;
    cout << "Masukkan data yang dicari (Binary Search): ";
    cin >> cari;

    int kiri = 0;
    int kanan = n - 1;
    bool ketemu = false;

    while (kiri <= kanan) {
        int tengah = kiri + (kanan - kiri) / 2;
        if (tempStack[tengah] == cari) {
            ketemu = true;
            break;
        }
        if (tempStack[tengah] < cari) {
            kiri = tengah + 1;
        } else {
            kanan = tengah - 1;
        }
    }

    if (ketemu) {
        cout << "Data '" << cari << "' DITEMUKAN dalam Stack (setelah diurutkan)!" << endl;
    } else {
        cout << "Data '" << cari << "' TIDAK DITEMUKAN!" << endl;
    }
}

bool isEmptyQueue() {
    if (topQueue == 0) {
        return true;
    } else {
        return false;
    }
}

bool isFullQueue() {
    if (topQueue >= max) {
        return true;
    } else {
        return false;
    }
}

void tampilQueue() {
    if (!isEmptyQueue()) {
        cout << "Antrian Data : " << endl;
        for (int i = 0; i < topQueue; i++) {
            cout << i + 1 << ". " << dataQueue[i] << endl;
        }
    } else {
        cout << "Antrian kosong" << endl;
    }
    cout << endl;
}

void enqueue() {
    if (!isFullQueue()) {
        cout << "Masukkan data ... : ";
        cin >> dataQueue[topQueue];
        topQueue++;
    } else {
        cout << "Queue sudah penuh !" << endl;
    }
}

void dequeue() {
    if (!isEmptyQueue()) {
        for (int i = 0; i < topQueue - 1; i++) {
            dataQueue[i] = dataQueue[i + 1];
        }
        topQueue--;
        cout << "Data antrian terdepan berhasil dikeluarkan." << endl;
    } else {
        cout << "Antrian kosong !" << endl;
    }
}

void clearQueue() {
    topQueue = 0;
    cout << "Queue berhasil dikosongkan." << endl;
}

void searchQueue() {
    if (isEmptyQueue()) {
        cout << "Queue kosong, tidak bisa melakukan pencarian!" << endl;
        return;
    }

    string tempQueue[max];
    int n = topQueue;
    for (int i = 0; i < n; i++) {
        tempQueue[i] = dataQueue[i];
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (tempQueue[j] > tempQueue[j + 1]) {
                string temp = tempQueue[j];
                tempQueue[j] = tempQueue[j + 1];
                tempQueue[j + 1] = temp;
            }
        }
    }

    string cari;
    cout << "Masukkan data yang dicari (Binary Search): ";
    cin >> cari;

    int kiri = 0;
    int kanan = n - 1;
    bool ketemu = false;

    while (kiri <= kanan) {
        int tengah = kiri + (kanan - kiri) / 2;
        if (tempQueue[tengah] == cari) {
            ketemu = true;
            break;
        }
        if (tempQueue[tengah] < cari) {
            kiri = tengah + 1;
        } else {
            kanan = tengah - 1;
        }
    }

    if (ketemu) {
        cout << "Data '" << cari << "' DITEMUKAN dalam Queue (setelah diurutkan)!" << endl;
    } else {
        cout << "Data '" << cari << "' TIDAK DITEMUKAN!" << endl;
    }
}

int main() {
    int pilUtama;
    int pilSub;

menu_utama:
    system("cls");
    cout << "+++++++++++++++++++++++++++++\n";
    cout << "Menu Pilihan\n\n";
    cout << "1. Stack\n";
    cout << "2. Queue\n";
    cout << "3. Keluar\n";
    cout << "   pilih ... : ";
    cin >> pilUtama;
    cout << "+++++++++++++++++++++++++++++\n";

    if (pilUtama == 1) {
    stack_label:
        system("cls");
        cout << "+++++++++ Stack ++++++++++++++\n";
        tampilStack();
        cout << "menu pilihan :\n\n";
        cout << "1. push\n";
        cout << "2. pop\n";
        cout << "3. clear\n";
        cout << "4. pencarian\n";
        cout << "5. kembali\n";
        cout << "   pilih .... : ";
        cin >> pilSub;

        if (pilSub == 1) {
            push();
            system("pause");
            goto stack_label;
        } else if (pilSub == 2) {
            pop();
            system("pause");
            goto stack_label;
        } else if (pilSub == 3) {
            clearStack();
            system("pause");
            goto stack_label;
        } else if (pilSub == 4) {
            searchStack();
            system("pause");
            goto stack_label;
        } else if (pilSub == 5) {
            goto menu_utama;
        }

    } else if (pilUtama == 2) {
    queue_label:
        system("cls");
        cout << "+++++++++ Queue ++++++++++++++\n";
        tampilQueue();
        cout << "menu pilihan :\n\n";
        cout << "1. enqueue\n";
        cout << "2. dequeue\n";
        cout << "3. clear\n";
        cout << "4. pencarian\n";
        cout << "5. kembali\n";
        cout << "   pilih .... : ";
        cin >> pilSub;

        if (pilSub == 1) {
            enqueue();
            system("pause");
            goto queue_label;
        } else if (pilSub == 2) {
            dequeue();
            system("pause");
            goto queue_label;
        } else if (pilSub == 3) {
            clearQueue();
            system("pause");
            goto queue_label;
        } else if (pilSub == 4) {
            searchQueue();
            system("pause");
            goto queue_label;
        } else if (pilSub == 5) {
            goto menu_utama;
        }
    } else if (pilUtama == 3) {
        cout << "\nTerima kasih telah menggunakan program ini!\n";
        return 0;
    }

    return 0;
}
