#include <iostream>
#include <string>

using namespace std;

int main() {
    string nama;
    float nilaiTugas, nilaiUTS, nilaiUAS;
    float murniTugas, murniUTS, murniUAS, nilaiAkhir;
    char grade;

    //Input data dari pengguna
    cout << "Masukkan Nama Mahasiswa : ";
    getline(cin, nama);

    cout << "Masukkan Nilai Tugas    : ";
    cin >> nilaiTugas;

    cout << "Masukkan Nilai UTS      : ";
    cin >> nilaiUTS;

    cout << "Masukkan Nilai UAS      : ";
    cin >> nilaiUAS;

    //menghitung nilai murni dan nilai akhir
    murniTugas = nilaiTugas * 0.30;
    murniUTS   = nilaiUTS * 0.30;
    murniUAS   = nilaiUAS * 0.40;

    nilaiAkhir = murniTugas + murniUTS + murniUAS;

    //Menentukan grade berdasarkan Nilai Akhir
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

    //Menampilkan hasil output
    cout << "\n--- Hasil Perhitungan Nilai ---" << endl;
    cout << "Nama Mahasiswa : " << nama << endl;
    cout << "Nilai Akhir    : " << nilaiAkhir << endl;
    cout << "Grade          : " << grade << endl;

    return 0;
}
