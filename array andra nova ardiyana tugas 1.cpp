
#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama;
    float tugas, uts, uas;
    float nilaiTugas, nilaiUTS, nilaiUAS, nilaiAkhir;
    char grade;

    // Input data mahasiswa
    cout << "Masukkan Nama Mahasiswa: ";
    getline(cin, nama);

    cout << "Masukkan Nilai Tugas: ";
    cin >> tugas;

    cout << "Masukkan Nilai UTS: ";
    cin >> uts;

    cout << "Masukkan Nilai UAS: ";
    cin >> uas;

    // Menghitung nilai murni
    nilaiTugas = tugas * 0.30;
    nilaiUTS = uts * 0.30;
    nilaiUAS = uas * 0.40;

    // Menghitung nilai akhir
    nilaiAkhir = nilaiTugas + nilaiUTS + nilaiUAS;

    // Menentukan grade
    if (nilaiAkhir >= 80) {
        grade = 'A';
    } else if (nilaiAkhir >= 70) {
        grade = 'B';
    } else if (nilaiAkhir >= 59) {
        grade = 'C';
    } else if (nilaiAkhir >= 50) {
        grade = 'D';
    } else {
        grade = 'E';
    }

    // Menampilkan hasil
    cout << "\n===== HASIL NILAI MAHASISWA =====" << endl;
    cout << "Nama Mahasiswa : " << nama << endl;
    cout << "Nilai Murni Tugas : " << nilaiTugas << endl;
    cout << "Nilai Murni UTS   : " << nilaiUTS << endl;
    cout << "Nilai Murni UAS   : " << nilaiUAS << endl;
    cout << "Nilai Akhir       : " << nilaiAkhir << endl;
    cout << "Grade             : " << grade << endl;

    return 0;
}

