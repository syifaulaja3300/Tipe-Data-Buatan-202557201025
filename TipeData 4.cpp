#include <iostream>
using namespace std;

int main(){
	int jml;
	cout<<"masukkan jumlah = ";
	cin>>jml;
	
	struct mahasiswa{
		string nim;
		string nama;
		float nilai;
	};
	mahasiswa mhs[2];
	for (int i=0; i<2; i++){
		cout<<"masukkan NIM : ";
		cin>>mhs[1].nim;
		cout<<"masukkan NAMA : ";
		cin>>mhs[1].nama;
		cout<<"masukkan Nilai : ";
		cin>>mhs[1].nilai;
		cout<<mhs[1].nilai;
	}
	
	cout<< "\n\nData Yang di Inputkan adalah ; \n\n";
	for (int i=0; i<2; i++){
	cout<<"NIM = "<<mhs[1].nim<<endl;
	cout<<"Nama = "<<mhs[1].nama<<endl;
	cout<<"Nilai Akhir = "<<mhs[1].nilai<<endl;
	}
}
