#include<iostream>
#include<conio.h>
#include<iomanip>
#include<stdio.h>

using namespace std;

int n, sks=0, tsks=0, bobot;
char matkul[20], kode[5], ket;
float nilai=0, ipk=0, tbobot, ttl;

void nilai_huruf(){
	if(nilai>79 && nilai<=100)
		ket='A';
	else if(nilai>64 && nilai<=79)
		ket='B';
	else if(nilai>54 && nilai<=64)
		ket='C';
	else if(nilai>39 && nilai<=54)
		ket='D';
	else
		ket='E';
}

void bobot_nilai(){
	if(ket=='A')
		bobot=4;
	else if(ket=='B')
		bobot=3;
	else if(ket=='C')
		bobot=2;
	else if(ket=='D')
		bobot=1;
	else
		bobot=0;
}

void rumus(){
	bobot_nilai();
	tsks+=sks;
	tbobot=bobot*sks;
	ttl+=tbobot;
	ipk=ttl/tsks;
}

float hasil(float ipk, float ttl, int tsks){
	ipk=ttl/tsks;
	return(ipk);
}

main(){
	cout<<"===================================\n|Perhitungan IP Menggunakan Modular|\n===================================";
	cout<<endl;
	
	cout<<"Banyak Mata Kuliah       = ";cin>>n;
	
	for(int i=1; i<=n; i++){
		cout<<"\n\nData ke = "<<i;
		cout<<"\n------------\n";
		cout<<"Kode Mata Kuliah  = ";cin>>kode;
		cout<<"Mata  Kuliah      = ";cin>>matkul;
		cout<<"Jumlah SKS        = ";cin>>sks;
		cout<<"Nilai Angka       = ";cin>>nilai;
		
		nilai_huruf();
		rumus();
		
		cout<<"\nNilai Huruf       = "<<ket;
		cout<<"\nBobot Nilai       = "<<bobot;
		cout<<"\nTotal Nilai       = "<<tbobot;
	}
	
	cout<<"\n\n=========================================\n";
	cout<<"\nTotal SKS         = "<<tsks;
	cout<<"\nTotal Semua Nilai = "<<ttl;
	cout<<"\nIPK               = "<<setiosflags(ios::fixed)<<setprecision(2)<<ipk;
	
getch();
}
