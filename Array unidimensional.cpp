#include<iostream>
using namespace std;

main() {
	/*
	int tam=0, suma=0, promedio=0;
	int notas[100];
	char res;
	do{
		tam++;
		cout<<"Ingrese nota "<<tam<<":";
		cin>>notas[tam-1];
		cout<<"Desea ingresar otra nota (s/n):";
		cin>>res;
	}while(res=='s'|| res=='S');
	
	for(int i=0;i<tam;i++){
		suma+=notas[i];
	}
	promedio = suma / tam;
	
	cout<<"El promedio es:"<<promedio<<endl;
	*/
	//char nombre[30];
	/*string nombre;
	cout<<"Ingrese nombre completo:";
	getline(cin,nombre);
	//cin>>nombre;
	//cin.get(nombre,30)
	cout<<nombre<<endl;
	*/
	string semana[7]={"Lunes","Martes","Miercoles","jueves","Viernes","Sabado","Domingo"};
	semana[3]="Jueves";
	for (int i=0;i<7;i++){
		cout<<semana[i]<<endl;
	}
	
	system("pause");
}