#include <iostream>
using namespace std;

int main(){
	int harga,barang,jumlah=0,diskon,total;
	cout << "Masukkan harga barang (0 untuk selesai): \n";
	while(true){
		cout << "Harga: "; cin >> harga;
		if (harga==0){
			break;
		} jumlah += harga;
		barang++;
	 	if(jumlah>=100000){
			diskon=jumlah*0.1;
		} else {
			diskon = 0;
		} total = jumlah - diskon;
	}
	cout << endl;
	cout << "Jumlah barang: " << barang << endl;
	cout << "Total sebelum diskon: " << jumlah << endl;
	cout << "Diskon: " << diskon << endl;
	cout << "Total bayar: " << total;
	return 0;
}
