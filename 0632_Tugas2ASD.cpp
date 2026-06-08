#include <iostream>
#include <conio.h>
#include <iomanip>

using namespace std;

main(){
	
	system ("color 0B");
	
	char alamat[90],kelas[20],sks[2],nim[10];
	string nama,jurusan;
	int a,b,c,d,e,g,p,l,L,k,t,v;
	float f;
	
	cout<<"\t\t\t ==============================================="<<endl;
	cout<<"\t\t\t |             BIODATA MAHASISWA               |"<<endl;
	cout<<"\t\t\t ==============================================="<<endl;
	
	cout<<endl;
	cout<<" Nama 		: ";
	getline(cin,nama);
	cout<<" NIM 		: ";
	gets(nim);
	cout<<" Alamat		: ";
	gets(alamat);
	cout<<" Jurusan	: ";
	getline(cin,jurusan);
	cout<<" Kelas		: ";
	gets(kelas);
	cout<<" SKS		: ";
	gets(sks);
	cout<<endl;
	
	cout<<"\t\t\t ==============================================="<<endl;
	cout<<"\t\t\t |            Kalkulator Sederhana             |"<<endl;
	cout<<"\t\t\t ==============================================="<<endl;
	
	cout<<endl;
	cout<<" Masukan angka pertama		= ";
	cin>>a;
	cout<<" Masukan angka kedua		= ";
	cin>>b;
	
	c=a+b;
	d=a-b;
	e=a*b;
	f=float(a)/b;
	g=a%b;
	
	cout<<endl;
	cout<<" 1. Hasil Penjumlahan 	 	 = "<<c<<endl;
	cout<<" 2. Hasil Pengurangan 	 	 = "<<d<<endl;
	cout<<" 3. Hasil Perkalian		 = "<<e<<endl;
	cout<<" 4. Hasil Pembagian		 = "<<setiosflags(ios :: fixed)<<setprecision(3)<<f<<endl;
	cout<<" 5. Modulo			 = "<<g<<endl;
	
	cout<<"\t\t\t ==============================================="<<endl;
	cout<<"\t\t\t |      Keliling dan Luas Persegi Panjang      |"<<endl;
	cout<<"\t\t\t ==============================================="<<endl;
	
	cout<<endl;
	cout<<"Panjang Sisi	= ";
	cin>>p;
	cout<<"Lebar Sisi	= ";
	cin>>l;
	
	L=p*l;
	k=2*p+2*l;
	
	cout<<endl;
	cout<<"Keliling persegi panjang	= "<<k<<endl;
	cout<<"Luas persegi panjang		= "<<L<<endl;
	
	cout<<"\t\t\t ==============================================="<<endl;
	cout<<"\t\t\t |                 Volume Balok                |"<<endl;
	cout<<"\t\t\t ==============================================="<<endl;
	
	cout<<endl;
	cout<<"Panjang Balok		= ";
	cin>>p;
	cout<<"Lebar Balok		= ";
	cin>>l;
	cout<<"Tinggi Balok		= ";
	cin>>t;
	
	v=p*l*t;
	
	cout<<endl;
	cout<<"Volume Balok		="<<v;
	
	return 0;
}
