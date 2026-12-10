#include "hashTable.h"


HashTable::HashTable(){

}

int HashTable::hash(std::span<const std::byte> data){
	return 0;
}

void HashTable::put(std::span<const std::byte> key,std::span<const std::byte> value){
 	node* new_node;
 	new_node = new node;
 	new_node->key = key;
 	new_node->value = value;

 	int i = hash(new_node->key);
 	if(table[i]){
 		table[i] = new_node;
 	}else{
 		node* temp = table[i];
 		while(temp->next != NULL){
 			temp = temp->next;
 		}
 		temp->next = new_node;
 	}
}


void HashTable::remove(std::span<const std::byte> key){

}

template <typename T>
T HashTable::get(std::span<const std::byte> key){
	T s;
	return s;
}

//helper functions
template <typename T>
std::span<const std::byte> HashTable::convert_to_byte(T& data){
	return std::as_bytes(std::span{&data, 1});
}