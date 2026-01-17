#include <iostream>
using namespace std;

int main(){
	int i, n, uang, total=0;
	cout << "Masukkan jumlah hari: "; cin >> n;
	for(i=1;i<=n;i++){
		cout << "Uang saku hari ke-" << i << ": ";
		cin >> uang;
		total += uang;	
	} cout << "\nTotal: " << total;
	return 0;
}
