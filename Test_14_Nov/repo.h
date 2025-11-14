#pragma once
#include <vector>
#include <algorithm>
#include <stdexcept>
#include <iostream>
using namespace std;


template <class T>
class Repository {
	vector<T*> items;


public:
	void add(T* p) { items.push_back(p); }


	void showAll() {
		if (items.empty()) {
			cout << "No parts stored.\n";
			return;
		}
		for (auto p : items)
			p->display();
	}


	T* find(int id) {
		for (auto p : items)
			if (p->getID() == id)
				return p;
		throw runtime_error("Part Not Found!");
	}


	void remove(int id_) {
		// Check if part exists first
		bool found = false;
		for (auto p : items) {
			if (p->getID() == id_) {
				found = true;
				break;
			}
		}
		
		if (!found)
			throw runtime_error("Part Not Found!");

		// Remove and delete matching elements
		auto it = remove_if(items.begin(), items.end(), [&](T* p) {
			if (p->getID() == id_) {
				delete p;
				return true;
			}
			return false;
			});

		items.erase(it, items.end());
	}


	~Repository() {
		for (auto p : items)
			delete p;
		items.clear();
	}
};


