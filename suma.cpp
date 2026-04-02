#include <iostream>
using namespace std;
// metodos y funciones = ejecutan un porcion de codigo N cantidad de veces 
// metodo = no retorna un tipo de dato
// funcion retorna un tipo de dato determinado 

// funcion que sume 2 valores  
int suma(int num1, int num2){
	int resultado = 0;
	resultado = num1+num2;
	return resultado;
}

int resta(int num1, int num2){
	int resultado = 0;
	resultado = num1-num2;
	return resultado;
}


main(){
	
	
	cout<<suma(10,20)<<endl;
	cout<<resta(50,70)<<endl;
	cout<<suma(90,10)<<endl;
	
	system("Pause");
}

