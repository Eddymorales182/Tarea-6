#include <iostream>
using namespace std;
struct Estudiante{
	int *codigo;
    string *nombre;
    int **nota;
};


main(){
	Estudiante estudiante;
	
	int fila = 0, columna = 0;
	cout<<"Cuantos Estudiantes desea Agregar:";
	cin>>fila;

    cout<<"Cuantas Notas por Estudiante desea Agregar:";
	cin>>columna;	
	
	estudiante.codigo = new int [fila];
	estudiante.nombre = new string[fila];
	estudiante.nota = new int *[fila];
	for (int i=0;i<fila;i++){
		estudiante.nota[i] = new int[columna];
		
	}
    cout<<"____________________ Ingrese de Notas _________________"<<endl;
	for (int i=0;i<fila;i++){
		cout<<"Codigo["<<i<<"]:";
		cin>>estudiante.codigo[i];
		cin.ignore();
		cout<<"Nombre Completo["<<i<<"]:";
		getline(cin,estudiante.nombre[i]);
	for (int ii=0;ii<columna;ii++){
		cout<<"Ingrese Nota["<<ii<<"] :";
		cin>>*(*(estudiante.nota+i)+ii);
	}			
	cout<<"___________________"<<endl;
	}
	cout<<"_____________ Mostrar datos _____________"<<endl;
	
	for (int i=0;i<fila;i++){
		cout<<"Codigo["<<i<<"]:"<<estudiante.codigo[i]<<endl;
		cout<<"Nombre Completo["<<i<<"]:"<<estudiante.nombre[i]<<endl;
	for (int ii=0;ii<columna;ii++){
		cout<<"Ingrese Nota["<<ii<<"] :"<<*(*(estudiante.nota+i)+ii)<<endl;
	}			
	cout<<"___________________"<<endl;
	}
	
	
	system("pause");
}
