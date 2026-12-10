#ifndef HASHTABLE_H
#define HASHTABLE_H

#include <cstddef>
#include <span>

struct node
{
	std::span<const std::byte> key;
	std::span<const std::byte> value;
	node* next = NULL;
};


class HashTable{
private:
	node* table[10];

	int hash(std::span<const std::byte> data);


public:
	HashTable();
	void put(std::span<const std::byte> key,std::span<const std::byte> value);
	void remove(std::span<const std::byte> key);
	template <typename T>
	T get(std::span<const std::byte> key);

	//helper functions
	template <typename T>
	std::span<const std::byte> convert_to_byte(T& k);
};

#endif
