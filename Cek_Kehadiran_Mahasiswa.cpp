#include <iostream>
#include <iomanip>
using namespace std;

int main(){
	int jumlah, mahasiswa, biner, hadir=0, tidak=0;
	float persentase;
	
	cout << "Masukkan jumlah mahasiswa: "; cin >> jumlah;
	for(mahasiswa=1; mahasiswa<=jumlah; mahasiswa++){
		cout << "Mahasiswa " << mahasiswa << " (1=hadir, 0=tidak): "; cin >> biner;
		if (biner == 1){
			hadir++;
		} else if (biner == 0){
			tidak++;
		} persentase = ((float)hadir / jumlah) * 100;
	} cout << "\nHadir: " << hadir << endl;
	cout << "Tidak hadir: " << tidak << endl;
	cout << fixed << setprecision(2);
	cout << "Persentase hadir: " << persentase << "%";
	return 0;
}
