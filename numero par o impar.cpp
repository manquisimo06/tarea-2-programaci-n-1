#include <iostream>
using namespace std;
main(){
	/* programa para determinar si el numero es par o impar*/
	int numero=0;
	cout<<"Ingrese un numero: ";
	cin>>numero;
	/*para saber si un numero es par se le saca el modal al numero, si el modal es cero
	es par de lo contrario es impar*/
	if((numero%2)==0){
		cout<<"par"<<endl;		
	}else{
		cout<<"impar"<<endl;
	}
}
