#include<iostream>
#include "Nodo.h"
#include "Pila.h"
using namespace std;

int main(){
	//instanciar una nueva Pila
	Pila p1;
	//prueba de metodos push y print
	p1.push("Caja de acero");
	p1.push("Caja de madera");
	p1.push("Caja de carton");
	p1.push("Caja de papel");
	p1.push("Lapiz");
	p1.print();
	
	//prueba del metodo pop
	try{
		cout << "Desapilar: " << endl;
		p1.pop();
		p1.print();
		
		cout << "Desapilar e imprimir el value del Nodo: " << endl;
		cout << "value del Nodo desapilado: " << p1.pop()->value << endl;
		p1.print();
		
		cout << "Desapilar e imprimir el value del Nodo pero desde un objeto: " << endl;
		Nodo *algo = p1.pop();
		cout << "value del Nodo desapilado: " << algo->value << endl;
		p1.print();
	}catch(exception &ex){
		cout << ex.what() << endl;
	}
	
	return 123;
}
