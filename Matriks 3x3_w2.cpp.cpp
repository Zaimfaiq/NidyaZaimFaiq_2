#include <iostream>
#include <iomanip>
using namespace std;
int main(){
	cout << "Matrik 3x3" << endl;
	cout << endl;
	int Matriks[3][3],i,j;
	for (i=1; i<=3; i++){
	    cout << "Masukan data matrik baris " << i << "=";
	    for (j=1;j<=3;j++){
	        cin >> Matriks[i][j];
	    }
	    
	}
	cout << endl;
	cout << "Hasil Martrik 3x3 adalah" << endl;
	for (i=1;i<=3;i++){
	    for (j=1;j<=3;j++){
	        cout << setw (2) << Matriks[i][j] << "  ";
	    }
	    cout << endl;
}
return 0;
}