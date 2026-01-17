#include <iostream>
using namespace std;

int main(){
	cout << "=== FIBONACCI GENERATOR ===\n";
	int pilihan;
	int n, m,a,b,i;
	int next;
	do {
		cout << "1) n suku\n";
		cout << "2) sampai <= m\n";
		cout << "3) exit\n";
		cout << "Pilihan :"; cin >> pilihan;
		if(pilihan == 1) {
			cout << "Masukkan n: "; cin >> n;
			if (n<= 0){
				cout << "Inpit tidak valid!\n";
			} else {
				a=0;b=1;
				cout << "Hasil: ";
				for (i=1; i<=n; i++){
					cout << a << " ";
					next = a+b;
					a=b;
					b=next;
				} cout << endl;
			} 
		} else if (pilihan == 2){
			cout << "Masukkan m: ";cin >> m;
			if (m<0){
				cout << "Input tidak valid!\n";
			} else {
				a=0;b=1;
				cout << "Hasil: ";
				while(a<=m){
					cout << a << " ";
					next = a+b;
					a=b;
					b=next;
				} cout << endl;
			}
		} else if (pilihan == 3){
			cout << "Keluar...\n";
		} else {
			break;
		} cout << endl;
	} while (pilihan != 3);
	return 0;
}
