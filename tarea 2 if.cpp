#include <iostream>
using namespace std;
main(){
	/*Programa para verificar si un numero es positivo o negativo utilizando 
	if */
	int num=0;
	cout<<"Ingrese un numero: ";
	cin>>num;
	if (num>0){
		/*aqui verificamos que se cumpla la condicion verdadera del if 
		para ejecutar lo que esta dentro de lo contrario sigue*/
		cout<<"Positivo"<<endl;	
	}else{
		if(num==0){
			cout<<"Neutro"<<endl;			
		}else{
			cout<<"Negativo"<<endl;
		}
	}
}
