#include <iostream>
using namespace std;

int hitungLembur(int jamKerja) {
    int honorLembur = 0;

    if (jamKerja > 8) {
        int lembur = jamKerja - 8;
        honorLembur = lembur * 10000;
    }

    return honorLembur;
}

int main() {

    int banyakData;
    string nama;
    int jamKerja;

    int honorHarian = 80000;

    cout << "Masukkan banyak data pegawai : ";
    cin >> banyakData;

    for (int i = 1; i <= banyakData; i++) {

        cout << "\nData Pegawai ke-" << i << endl;

        cout << "Masukkan nama pegawai : ";
        cin >> nama;

        cout << "Masukkan jumlah jam kerja : ";
        cin >> jamKerja;

      
        int honorLembur = hitungLembur(jamKerja);

      
        int totalHonor = honorHarian + honorLembur;

        cout << "\nNama Pegawai  : " << nama << endl;
        cout << "Jam Kerja     : " << jamKerja << " jam" << endl;
        cout << "Honor Harian  : Rp. " << honorHarian << endl;
        cout << "Honor Lembur  : Rp. " << honorLembur << endl;
        cout << "Total Honor   : Rp. " << totalHonor << endl;
    }

    return 0;
}
