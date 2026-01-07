#include <iostream>
#include <iomanip>
using namespace std;

struct Pegawai {
    string nama;
    int jamKerja;
    int honorPokok;
    int honorLembur;
    int totalGaji;
};

class Gaji {
public:
    const int honorPokokTetap = 25000;
    const int honorLemburPerJam = 1500;
    const int jamNormal = 8;

    void hitungGaji(Pegawai &p) {
        p.honorPokok = honorPokokTetap;

        if (p.jamKerja > jamNormal) {
            int jamLembur = p.jamKerja - jamNormal;
            p.honorLembur = jamLembur * honorLemburPerJam;
        } else {
            p.honorLembur = 0;
        }

        p.totalGaji = p.honorPokok + p.honorLembur;
    }
};

int main() {
    char pilihan;
    Gaji gaji;

    do {
        int jumlah;
        cout << "\nMasukkan jumlah pegawai: ";
        cin >> jumlah;

        Pegawai *pegawai = new Pegawai[jumlah];

        for (int i = 0; i < jumlah; i++) {
            cout << "\nPegawai ke-" << i + 1 << endl;
            cout << "Nama Pegawai : ";
            cin >> pegawai[i].nama;
            cout << "Jam Kerja    : ";
            cin >> pegawai[i].jamKerja;

            gaji.hitungGaji(pegawai[i]);
        }

        cout << "==================================================================\n";
        cout << "\nPT. Meriang Gembira\n";
        cout << "Tanggal : 12 Januari 2026\n\n";
        cout << "==================================================================\n";


        cout << left << setw(5) << "No"
             << setw(15) << "Nama"
             << setw(12) << "Honor"
             << setw(12) << "Jam Kerja"
             << setw(15) << "Honor Lembur"
             << setw(12) << "Total" << endl;

        cout << "==================================================================\n";

        int totalKeseluruhan = 0;

        for (int i = 0; i < jumlah; i++) {
            cout << left << setw(5) << i + 1
                 << setw(15) << pegawai[i].nama
                 << setw(12) << pegawai[i].honorPokok
                 << setw(12) << pegawai[i].jamKerja
                 << setw(15) << pegawai[i].honorLembur
                 << setw(12) << pegawai[i].totalGaji << endl;

            totalKeseluruhan += pegawai[i].totalGaji;
        }

        cout << "==================================================================\n";
        cout << "Total Honor Pegawai Sebesar : Rp " << totalKeseluruhan << endl;

        cout << "\nApakah ingin input data lagi? (y/n): ";
        cin >> pilihan;

        delete[] pegawai;

    } while (pilihan == 'y' || pilihan == 'Y');

    cout << "\nProgram selesai. Terima kasih.\n";
    return 0;
}
