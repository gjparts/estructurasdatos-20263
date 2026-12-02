//Clase Cola
#ifndef COLA_H
#define COLA_H

#include<iostream>
#include "Nodo.h"
using namespace std;

class Cola{
	private:
		//Propiedades
		Nodo *first;
		Nodo *last;
		int length;
	public:
		//Constructor
		Cola(){
			this->first = NULL;
			this->last = NULL;
			this->length = 0;
		}
		//Metodos
		int getLength(){
			return this->length;
		}
		Nodo *getFirst(){
			return this->first;
		}
		Nodo *getLast(){
			return this->last;
		}
};

#endif
