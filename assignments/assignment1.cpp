#include <iostream>
#include <string>

using namespace std;

class Guru {
public:
    string namaSekolah;

    //default constructor
    Guru() {
        namaSekolah = "Sekolah belum diisi";
        nama = "Nama belum diisi";
        nip = "0000000000";
    }
    //parameterized constructor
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
        return !nip.empty() && nip.length() == 10 && all_of(nip.begin(), nip.end(), ::isdigit);
    }

protected:
    string nama;
};