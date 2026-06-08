#include <iostream>
#include <iomanip>
#include <conio.h>
#include <math.h>
#include <stdio.h>

using namespace std;

main (){

	float sisimiring, keliling, alas, tinggi;
	float a, b, c, rata;
	float harga_pokok, harga_motor, bunga, cicilan, total, keuntungan;
	int bulan;
	
	
	cout<<"===========================================\n";
	cout<<"|          Program Segitiga               |\n";
	cout<<"===========================================\n";
	
	cout<<endl;
	cout<<" Masukan Nilai Alas Segitiga   = ";
	cin>>alas;
	cout<<" Masukan Nilai Tinggi Segitiga = ";
	cin>>tinggi;
	
	keliling=alas+tinggi+sisimiring;
	sisimiring=sqrt((alas*alas) + (tinggi*tinggi));
	
	cout<<" Sisi Miring Segitiga          = "<<setiosflags(ios :: fixed)<<setprecision(2)<<sisimiring<<endl;
	cout<<" Keliling Segitiga             = "<<setiosflags(ios :: fixed)<<setprecision(2)<<keliling<<endl;
	cout<<endl<<endl;
	
	
	cout<<"===========================================\n";
	cout<<"|        Nilai Rata-rata Mahasiswa        |\n";
	cout<<"===========================================\n";
	
	cout<<endl;
	cout<<" Masukan Nilai Praktikum                   = ";
	cin>>a;
	cout<<" Masukan Nilai Teori                       = ";
	cin>>b;
	cout<<" Masukan Nilai Tugas dan Final Project     = ";
	cin>>c;
	
	rata=(a*40/100)+(b*40/100)+(c*20/100);
		
	cout<<" Rata-rata Mahasiswa                       = "<<setiosflags(ios :: fixed)<<setprecision(2)<<rata<<endl;
	cout<<endl<<endl;
	
	
	cout<<"===========================================\n";
	cout<<"|            Kalkulator Kredit            |\n";
	cout<<"===========================================\n";
	
	cout<<endl<<endl;
	cout<<" Harga Motor         = ";
	cin>>harga_motor;
	cout<<" Lama Kredit (bulan) = ";
	cin>>bulan;
	
	harga_pokok=harga_motor/bulan;
	
	cout<<"\n Harga Pokok Motor adalah = "<<harga_pokok;
	
	bunga=harga_pokok*0.1;
	
	cout<<"\n Bunga yang Anda dapat    = "<<bunga;
	
	cicilan=harga_pokok+bunga;
	
	cout<<"\n Cicilan per Bulan        = "<<cicilan;
	
	total=cicilan*bulan;
	
	cout<<"\n Total Harga Motor        = "<<total;
	
	keuntungan=total-harga_motor;
	
	cout<<"\n Keuntungan Dealer Anda   = "<<keuntungan;
	
	getch ();
	return 0;
	
}
