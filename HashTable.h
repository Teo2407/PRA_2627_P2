#ifndef HASHTABLE_H
#define HASHTABLE_H

#include <ostream>
#include <stdexcept>
#include <iostream>
#include "Dict.h"
#include "TableEntry.h"

#include "../../P2/PRA-26-27_P1/ListLinked.h" 

template <typename V>
class HashTable: public Dict<V> {

    private:
        int n;
	int max;
	ListLinked<TableEntry<V>>* table;

    public:
	HashTable(int size){
		this->n=0;
		this->max=size;
		table = new ListLinked<TableEntry<V>>[size];
	}
	~HashTable(){
		delete[] table;
	}
	int capacity(){
		return this->max;
	}
	V operator[](std::string key){	
		return search(key);
	}
	friend std::ostream& operator<<(std::ostream &out, const HashTable<V> &th){
	out<<"HashTables [entries: "<<th.n<<", "<<"capacity: "<<th.max<<"]"<<std::endl;
	out<<"==============="<<std::endl<<std::endl;
	for(int i=0; i < th.max; i++){
		out<<"== Cubeta "<<i<<" =="<<std::endl<<std::endl;	
		out<<"["<<th.table[i]<<"]"<<std::endl<<std::endl;
	}
	out<<"==============="<<std::endl<<std::endl;
	return out;
	}
	int h(std::string key){
		int total=0;
		for(int i=0; i<key.size();i++){
			int valor = int(key.at(i));
			total += valor;
		}
		int valor = total % this->max;
		return valor;
	}
        //implementacion hijos Dict<V>
	V search(std::string key) override{
		int pos = h(key);
		int idx = table[pos].search(TableEntry<V>(key));
		if(idx==-1){
			throw std::runtime_error("Clave no encontrada");
		}
		return table[pos].get(idx).value;	
	}
	void insert(std::string key, V value){
		int pos = h(key);
		if(table[pos].search(TableEntry<V>(key))!=-1){
			throw std::runtime_error("elemento existente en tabla");
		}
		table[pos].prepend(TableEntry<V>(key,value));
		n++;
	}
	int entries() override{
		return this->n;
	}
	V remove(std::string key){
		int pos = h(key);
		int idx = table[pos].search(TableEntry<V>(key));
		if(idx==-1){
			throw std::runtime_error("La clave no existe");
		}
		TableEntry<V> deleted = table[pos].remove(idx);
		n--;
		return deleted.value;
	}
};

#endif

