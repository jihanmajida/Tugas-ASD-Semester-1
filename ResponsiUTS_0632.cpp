#include <iostream>
#include <conio.h>

using namespace std;

main(){
	
	//deklarasi variabel
	int n, gnap, gnjil, pos, neg;
	
	//algoritma
	cout<<"Program Pengelompokan Bilangan"<<endl;
	cin>>n;
	while (n != -999){ //selama n engga sama dengan -999, input masih lanjut
		if (n % 2 != 0){ //kalau modulo n/2 tidak bersisa berarti dia genap
			gnap++;
		} else { //selainnya adalah ganjil
			gnjil++;
		}
		if (n>=0){ //kalau n lebih dari sama dengan 0 berarti dia positif
			pos++;
		} else { //kalau n kurang dari 0 berarti dia negatif
			neg++;
		}
		cin>>n;
	}
	
	cout<<"Bilangan Genap Ada      : "<<gnap;
	cout<<"\nBilangan Ganjil Ada     : "<<gnjil;
	cout<<"\nBilangan Positif Ada    : "<<pos;
	cout<<"\nBilangan Negatif Ada    : "<<neg;
	
	return(0);
}
