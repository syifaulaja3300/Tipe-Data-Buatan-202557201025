#include <iostream>
#include <string>

using namespace std;

int main() {
    int jml;
    cout << "masukan Jumlah = ";
    cin >> jml;

    struct mahasiswa {
        string nim;
        string nama;
        float nilai;
    };
    
    mahasiswa mhs[jml];

    for (int s = 0; s < jml; s++) {
        cout << "masukan NIM ke- = " << s + 1 << " = ";
        cin >> mhs[s].nim;
        cout << "masukan NAMA ke- = " << s + 1 << " = ";
        cin >> mhs[s].nama;
        cout << "masukan Nilai Akhir ke- = " << s + 1 << " = ";
        cin >> mhs[s].nilai;
        cout << endl;
    }

    cout << "\n\nData Yang di Inputkan adalah : \n\n";
    for (int s = 0; s < jml; s++) {
        cout << "NIM = " << s + 1 << mhs[s].nim << endl;
        cout << "Nama = " << s + 1 << mhs[s].nama << endl;
        cout << "Nilai Akhir =" << s + 1 << mhs[s].nilai << endl;
    }
    
    return 0;
}
