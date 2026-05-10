#include <iostream>
using namespace std;
int main()
{
	struct mahasiswa
	{
		string nim;
		string nama;
		float nilai;
	} ;
	mahasiswa mhs;
	cout<<"masukan NIM = ";
	cin>>mhs.nim;
	cout<<"masukan Nama = ";
	cin>>mhs.nama;
	cout<<"masukan Nilai Akhir = ";
	cin>>mhs.nilai;
	cout<<"\n\nData yang di inputkan adalah : \n\n";
	cout<<"NIM = "<<mhs.nim<<endl;
	cout<<"Nama = "<<mhs.nama<<endl;
	cout<<"Nilai Akhir = "<<mhs.nilai<<endl;
}
