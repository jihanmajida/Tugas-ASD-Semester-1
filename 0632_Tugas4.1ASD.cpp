#include <iostream>
#include <conio.h>
#include <stdlib.h>

using namespace std;

main(){
	string nama;
	char nik[16];
	int jns, jmlh, promo, total;
	float VIP, eksekutif, bisnis, ekonomi;
	
	cout<<"========================================================="<<endl;
	cout<<"|                Pemesanan Tiket Kereta                 |"<<endl;
	cout<<"========================================================="<<endl;
	cout<<endl;
	
	cout<<"Nama                 : "; getline(cin,nama);
	cout<<"NIK                  : "; gets(nik);
	cout<<endl; 
	cout<<"1. VIP"<<endl;
	cout<<"2. Eksekutif"<<endl;
	cout<<"3. Bisnis"<<endl;
	cout<<"4. Ekonomi"<<endl; 
	cout<<"Jenis Tiket          : ";cin>>jns;
	cout<<"Jumlah Tiket         : "; cin>>jmlh;
	switch(jns){
		case 1:
			promo=jmlh*500000*5/100;
			total=jmlh*500000-promo;
		break;
		case 2:
			promo=jmlh*350000*3/100;
			total=jmlh*350000-promo;
		break;
		case 3:
			promo=jmlh*200000*0;
			total=jmlh*200000-promo;
		break;
		case 4:
			promo=jmlh*100000*0;
			total=jmlh*100000-promo;
		break;
	}
	cout<<"Promo Diskon         : "<<promo;
	cout<<"\nTotal Pembayaran     : "<<total;
	
	getch();
	
}
