#include <iostream>
#include <iomanip>
using namespace std;

// Function untuk menghitung nilai akhir
float hitungNilaiAkhir(float uts, float uas)
{
    return (uas * 0.4) + (uts * 0.6);
}

// Function untuk menentukan nilai huruf
char hitungNilaiHuruf(float nilaiAkhir)
{
    if (nilaiAkhir >= 80)
        return 'A';
    else if (nilaiAkhir >= 70)
        return 'B';
    else if (nilaiAkhir >= 56)
        return 'C';
    else if (nilaiAkhir >= 47)
        return 'D';
    else
        return 'E';
}

int main()
{
    int jumlah;
    
    cout << "Masukkan jumlah mahasiswa : ";
    cin >> jumlah;

    string nama[jumlah];
    float uts[jumlah], uas[jumlah], nilaiAkhir[jumlah];
    char nilaiHuruf[jumlah];

    // Input data mahasiswa
    for (int i = 0; i < jumlah; i++)
    {
        cout << "\nData Mahasiswa ke-" << i + 1 << endl;

        cin.ignore();
        cout << "Nama Mahasiswa : ";
        getline(cin, nama[i]);

        cout << "Nilai UTS      : ";
        cin >> uts[i];

        cout << "Nilai UAS      : ";
        cin >> uas[i];

        // Memanggil function
        nilaiAkhir[i] = hitungNilaiAkhir(uts[i], uas[i]);
        nilaiHuruf[i] = hitungNilaiHuruf(nilaiAkhir[i]);
    }

    // Output tabel
    cout << "\n\n";
    cout << "===============================================================\n";
    cout << "               Daftar Nilai Mata Kuliah C++\n";
    cout << "===============================================================\n";

    cout << left << setw(5)  << "No"
         << setw(25) << "Nama Mahasiswa"
         << setw(10) << "UTS"
         << setw(10) << "UAS"
         << setw(15) << "Nilai Akhir"
         << setw(10) << "Huruf" << endl;

    cout << "===============================================================\n";

    for (int i = 0; i < jumlah; i++)
    {
        cout << left << setw(5)  << i + 1
             << setw(25) << nama[i]
             << setw(10) << uts[i]
             << setw(10) << uas[i]
             << setw(15) << fixed << setprecision(2) << nilaiAkhir[i]
             << setw(10) << nilaiHuruf[i] << endl;
    }

    cout << "===============================================================\n";

    return 0;
}
