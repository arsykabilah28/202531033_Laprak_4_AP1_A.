#include <iostream>
using namespace std;

int main(){
	int i,n;
	for(i=1; i<=3; i++){
		cout << "Percobaan " << i << "/3 - Tebak: "; cin >> n;
		if (n==7){
			cout << "Benar!";
			break;
		} else {
			cout << "Salah!\n";
		} if(i==3){
			cout << "Kalah! Angka = 7";
		}
	} return 0;
}
