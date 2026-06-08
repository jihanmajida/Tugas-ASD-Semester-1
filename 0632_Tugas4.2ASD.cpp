#include <iostream>
#include <conio.h>

using namespace std;

main(){
	
	char nim[10];
	string nama, MatKul; 
	int nilai;
	
	cout<<"==================================================="<<endl;
	cout<<"|      Program Konversi Nilai Ujian Mahasiswa     |"<<endl;
	cout<<"===================================================";
	cout<<"\n\nNama Lengkap        : ";
	getline(cin,nama);
	cout<<"NIM                 : ";
	gets(nim);
	cout<<"Mata Kuliah         : ";
	getline(cin,MatKul);
	cout<<"Nilai Ujian         : ";
	cin>>nilai;
	
	if (nilai >= 80 && nilai <= 100 ){
		cout<<"Grade Nilai Anda adalah A";
		cout<<"\nSelamat Yaa.. Pertahankan Nilaimu :)";
	}
	else if (nilai >= 65 && nilai <= 79){
		cout<<"Grade Nilai Anda adalah B";
		cout<<"\nBagus.. Tingkatkan lagi yaa.. :)";
	}
	else if (nilai >= 55 && nilai <= 64){
		cout<<"Grade Nilai Anda adalah C";
		cout<<"\nYang Semangat lagi yaa Belajarnya.. :)";
	}
	else if (nilai >= 40 && nilai <= 54 ){
		cout<<"Grade Nilai Anda adalah D";
		cout<<"\nJangan Kebanyakan Mabar.. :D";
	}
	else if (nilai >= 0 && nilai<= 39){
		cout<<"Grade Nilai Anda adalah E";
		cout<<"\nJangan Kebanyakkan Bolos yaa.. :D";
	}
	getch();
}
