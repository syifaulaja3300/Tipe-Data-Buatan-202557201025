#include <iostream>
#include <string>

using namespace std;

//Struct Mahasiswa
struct Mahasiswa {
	string nama;
	string nim;
	string jurusan;
};

//Struct Buku
struct Buku {
	string judul;
	string pengarang;
	string penerbit;
	int tahun;
};

int main() {
	Mahasiswa mhs;
	Buku bk;
	
	//Input data mahasiswa
	cout << "Masukkan nama mahasiswa : ";
	getline(cin, mhs.nama);
	
	cout << "Masukkan nim : ";
	getline(cin, mhs.nim);
	
	cout << "Masukkan jurusan : ";
	getline(cin, mhs.jurusan);
	
	cout << endl;
	
	//Input data buku
	 cout << "Buku yang dipinjam ..." << endl;
    cout << "Judul Buku : ";
    getline(cin, bk.judul);

    cout << "Nama Pengarang : ";
    getline(cin, bk.pengarang);

    cout << "Penerbit : ";
    getline(cin, bk.penerbit);

    cout << "Tahun terbit : ";
    cin >> bk.tahun;

    cout << endl;

    // Output data
    cout << "========== Data Peminjaman Buku Mahasiswa ==========" << endl;
    cout << "Nama Mahasiswa : " << mhs.nama << endl;
    cout << "NIM : " << mhs.nim << endl;
    cout << "Jurusan : " << mhs.jurusan << endl;

    cout << "========== Buku yang dipinjam ==========" << endl;
    cout << "Judul Buku : " << bk.judul << endl;
    cout << "Nama Pengarang : " << bk.pengarang << endl;
    cout << "Penerbit : " << bk.penerbit << endl;
    cout << "Tahun terbit : " << bk.tahun << endl;

    return 0;
}



