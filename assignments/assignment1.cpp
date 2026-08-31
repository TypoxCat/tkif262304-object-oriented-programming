#include <iostream>
#include <string>

using namespace std;

class Guru {
public:
    string namaSekolah;

    // Default constructor
    Guru() {
        namaSekolah = "Sekolah belum diisi";
        nama = "Nama belum diisi";
        nip = "0000000000";
    }

    // Parameterized constructor
    Guru(string namaSekolah, string nama, string nip) {
        this->namaSekolah = namaSekolah;
        this->nama = nama;
        
        if (validasiNIP(nip)) {
            this->nip = nip;
        } else {
            this->nip = "0000000000";
            cout << "NIP tidak valid. NIP diatur ke default (0000000000)." << endl;
        }
    }

    void tampilkanProfil() {
        cout << "Nama Sekolah: " << namaSekolah << endl;
        cout << "Nama Guru: " << nama << endl;
        cout << "NIP: " << nip << endl;
    }

private:
    string nip;

    bool validasiNIP(string nip) {
        if (nip.length() != 10) {
            return false;
        }
        for (char c : nip) {
            if (c < '0' || c > '9') {
                return false; // False if any character is not a digit
            }
        }
        return true;
    }

protected:
    string nama;
};