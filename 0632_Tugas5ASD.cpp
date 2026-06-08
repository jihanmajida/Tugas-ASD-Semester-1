#include <iostream>
#include <conio.h>

using namespace std;

main(){
	
	//deklarasi variabel
	string nama, jns, status, anak;
	char nik[16];
	int transport, gaji, tunjang, makan, bersih, kotor, kendaraan, pajak, gol;
	
	
	cout<<"============================================================"<<endl;
	cout<<"|           Program Tunjangan dan Pajak                    |"<<endl;
	cout<<"============================================================"<<endl;
	cout<<endl;
	
	//inputan
	cout<<"Nama Pegawai                       : "; getline(cin, nama);
	cout<<"NIK                                : "; gets(nik);
	cout<<"Golongan                           : "; cin>>gol;
	cout<<"Jenis Kelamin(p/l)                 : "; cin>>jns;
	cout<<"Status Pernikahan(y/n)             : "; cin>>status;
	cout<<"Memiliki Anak(y/n)                 : "; cin>>anak;
	
	//percabangan
	switch(gol){
		case 1:
			gaji=1500000, makan=15000;
			
			cout<<"Gaji                        	   : "<<gaji;
			cout<<"\nUang Makan                    	   : "<<makan;
			
			//tunjangan
			if(jns=="l"&&status=="y"&&anak=="y"){
				tunjang=0.1*gaji;
				cout<<"\nTunjangan                          : "<<tunjang;
			}
			else if(jns=="p"&&status=="y"&&anak=="y"){
				tunjang=0.07*gaji;
				cout<<"\nTunjangan                          : "<<tunjang;
			}
			else if(jns=="l"&&status=="y"&&anak=="n"){
				tunjang=0.05*gaji;
				cout<<"\nTunjangan                          : "<<tunjang;
			}
			else{
				tunjang=0*gaji;
				cout<<"\nTunjangan                          : "<<tunjang;
			}
			
			//transport
			cout<<"\nKendaraan(motor=0 mobil=1)         : "; cin>>kendaraan;
			if (kendaraan==0){
				transport=0.03*gaji;
				cout<<"\nUang Transport                     : "<<transport;
			}
			else if (kendaraan==1){
				transport=0.02*gaji;
				cout<<"\nUang Transport                     : "<<transport;
			}
			else{
				transport=0*gaji;
				cout<<"\nUang Transport                     : "<<transport;
			}
			
			//gaji kotor
			kotor=gaji+tunjang+makan+transport;
			cout<<"\nGaji Kotor                         : "<<kotor;
			
			//pajak
			pajak=0.07*kotor;
			cout<<"\nPajak Gaji                         : "<<pajak;

			//gaji bersih
			bersih=kotor-pajak;
			cout<<"\nGaji Bersih                        : "<<bersih;
			
		break;
		case 2:
			gaji=2000000, makan=20000;
			
			cout<<"Gaji                        	   : "<<gaji;
			cout<<"\nUang Makan                    	   : "<<makan;
			
			//tunjangan
			if(jns=="l"&&status=="y"&&anak=="y"){
				tunjang=0.10*gaji;
				cout<<"\nTunjangan                          : "<<tunjang;
			}
			else if(jns=="p"&&status=="y"&&anak=="y"){
				tunjang=0.07*gaji;
				cout<<"\nTunjangan                          : "<<tunjang;
			}
			else if(jns=="l"&&status=="y"&&anak=="n"){
				tunjang=0.05*gaji;
				cout<<"\nTunjangan                          : "<<tunjang;
			}
			else{
				tunjang=0*gaji;
				cout<<"\nTunjangan                          : "<<tunjang;
			}
			
			//transport
			cout<<"\nKendaraan(motor=0 mobil=1)         : "; cin>>kendaraan;
			if (kendaraan==0){
				transport=0.03*gaji;
				cout<<"Uang Transport                     : "<<transport;
			}
			else if (kendaraan==1){
				transport=0.02*gaji;
				cout<<"\nUang Transport                     : "<<transport;
			}
			else{
				transport=0*gaji;
				cout<<"\nUang Transport                     : "<<transport;	
			}
			
			//gaji kotor
			kotor=gaji+tunjang+makan+transport;
			cout<<"\nGaji Kotor                         : "<<kotor;
			
			//pajak
			pajak=0.07*kotor;
			cout<<"\nPajak Gaji                         : "<<pajak;

			//gaji bersih
			bersih=kotor-pajak;
			cout<<"\nGaji Bersih                        : "<<bersih;
			
		break;
		case 3:
			gaji=2500000, makan=25000;
		
			cout<<"Gaji                        	   : "<<gaji;
			cout<<"\nUang Makan                    	   : "<<makan;
		
			//tunjangan
			if(jns=="l"&&status=="y"&&anak=="y"){
				tunjang=0.1*gaji;
				cout<<"\nTunjangan                          : "<<tunjang;
			}
			else if(jns=="p"&&status=="y"&&anak=="y"){
				tunjang=0.07*gaji;
				cout<<"\nTunjangan                          : "<<tunjang;
			}
			else if(jns=="l"&&status=="y"&&anak=="n"){
				tunjang=0.05*gaji;
				cout<<"\nTunjangan                          : "<<tunjang;
			}
			else{
				tunjang=0*gaji;
				cout<<"\nTunjangan                          : "<<tunjang;
			}
			
			//transport
			cout<<"\nKendaraan(motor=0 mobil=1)         : "; cin>>kendaraan;
			if (kendaraan==0){
				transport=0.03*gaji;
				cout<<"\nUang Transport                     : "<<transport;
			}
			else if (kendaraan==1){
				transport=0.02*gaji;
				cout<<"\nUang Transport                     : "<<transport;
			}
			else{
				transport=0*gaji;
				cout<<"\nUang Transport                     : "<<transport;	
			}
			
			//gaji kotor
			kotor=gaji+tunjang+makan+transport;
			cout<<"\nGaji Kotor                         : "<<kotor;
			
			//pajak
			pajak=0.07*kotor;
			cout<<"\nPajak Gaji                         : "<<pajak;

			//gaji bersih
			bersih=kotor-pajak;
			cout<<"\nGaji Bersih                        : "<<bersih;
			
		break;
		case 4:
			gaji=1500000, makan=15000;
			
			cout<<"Gaji                        	   : "<<gaji;
			cout<<"\nUang Makan                    	   : "<<makan;
			
			//tunjangan
			if(jns=="l"&&status=="y"&&anak=="y"){
				tunjang=0.1*gaji;
				cout<<"\nTunjangan                          : "<<tunjang;
			}
			else if(jns=="p"&&status=="y"&&anak=="y"){
				tunjang=0.07*gaji;
				cout<<"\nTunjangan                          : "<<tunjang;
			}
			else if(jns=="l"&&status=="y"&&anak=="n"){
				tunjang=0.05*gaji;
				cout<<"\nTunjangan                          : "<<tunjang;
			}
			else{
				tunjang=0*gaji;
				cout<<"\nTunjangan                          : "<<tunjang;
			}
			
			//transport
			cout<<"\nKendaraan(motor=0 mobil=1)         : "; cin>>kendaraan;
			if (kendaraan==0){
				transport=0.03*gaji;
				cout<<"\nUang Transport                     : "<<transport;
			}
			else if (kendaraan==1){
				transport=0.02*gaji;
				cout<<"\nUang Transport                     : "<<transport;
			}
			else{
				transport=0*gaji;
				cout<<"\nUang Transport                     : "<<transport;
			}
			
			//gaji kotor
			kotor=gaji+tunjang+makan+transport;
			cout<<"\nGaji Kotor                         : "<<kotor;
			
			//pajak
			pajak=0.07*kotor;
			cout<<"\nPajak Gaji                         : "<<pajak;

			//gaji bersih
			bersih=kotor-pajak;
			cout<<"\nGaji Bersih                        : "<<bersih;
			
		break;
		default:
			cout<<"\nMaaf, hanya ada 4 golongan.";
	}
	
	return(0);
}
