#include <iostream>
#include <string>
#include <vector>
#include <iomanip>

using namespace std;

struct Pegawai {
    string nama;
    int hari;
    int jam;
};

class HitungGaji {
public:
    void hitung(Pegawai p) {

        long long honorHarian = p.hari * 25000LL;
        int jamLembur = (p.jam > 8) ? (p.jam - 8) * p.hari : 0;
        long long honorLembur = jamLembur * 1500LL;
        long long totalGaji = honorHarian + honorLembur;


        cout << left << setw(20) << "Nama" << setw(15) << "Hari Kerja" << setw(15) << "Jam Kerja" << setw(20) << "Honor Harian" << setw(20) << "Jam Lembur" << setw(20) << "Honor Lembur" << setw(20) << "Total Gaji" << endl;
        cout << string(140, '-') << endl;
        cout << left << setw(20) << p.nama << setw(15) << p.hari << setw(15) << p.jam << setw(20) << "Rp. " + to_string(honorHarian) << setw(20) << jamLembur << setw(20) << "Rp. " + to_string(honorLembur) << setw(20) << "Rp. " + to_string(totalGaji) << endl;
    }
};

int main() {
    HitungGaji kalkulator;
    int pilihan;
    do {
        cout << "\nMenu Utama:\n";
        cout << "1. Hitung Gaji Pegawai Tunggal\n";
        cout << "2. Hitung Gaji Beberapa Pegawai\n";
        cout << "3. Keluar\n";
        cout << "Pilih menu (1-3): ";
        cin >> pilihan;

        while (cin.fail() || pilihan < 1 || pilihan > 3) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Input tidak valid. Pilih menu (1-3): ";
            cin >> pilihan;
        }

        if (pilihan == 1) {
            Pegawai p;
            cout << "Masukkan nama pegawai: ";
            cin.ignore();
            getline(cin, p.nama);
            cout << "Masukkan jumlah hari kerja: ";
            cin >> p.hari;
            cout << "Masukkan jumlah jam kerja per hari: ";
            cin >> p.jam;
            kalkulator.hitung(p);
        } else if (pilihan == 2) {
            int n;
            cout << "Masukkan jumlah pegawai: ";
            cin >> n;
            vector<Pegawai*> pegawaiList;
            for (int i = 0; i < n; i++) {
                Pegawai* p = new Pegawai();
                cout << "Pegawai " << (i+1) << ":\n";
                cout << "Masukkan nama: ";
                cin.ignore();
                getline(cin, p->nama);
                cout << "Masukkan jumlah hari kerja: ";
                cin >> p->hari;
                cout << "Masukkan jumlah jam kerja per hari: ";
                cin >> p->jam;
                pegawaiList.push_back(p);
            }

            for (auto p : pegawaiList) {
                kalkulator.hitung(*p);
                delete p; 
            }
        }
    } while (pilihan != 3);

    return 0;
}
