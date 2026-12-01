#include<iostream>
#include "Nodo.h"
#include "Pila.h"
using namespace std;

int main(){
	//instanciar una nueva Pila
	Pila p1;
	p1.push("Caja de acero");
	p1.push("Caja de madera");
	p1.push("Caja de carton");
	p1.push("Caja de papel");
	p1.push("Lapiz");
	p1.print();
	
	return 123;
}
