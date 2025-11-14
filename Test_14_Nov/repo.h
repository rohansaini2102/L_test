#pragma once
#include <vector>
#include <algorithm>
#include <stdexcept>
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
			if (p->getId() == id)
				return p;
		throw runtime_error("Part Not Found!");
	}


	void remove(int id_) {
		auto it = remove_if(items.begin(), items.end(), [&](T* p) {
			return p->getId() == id_;
			});


		if (it == items.end())
			throw runtime_error("Part Not Found!");


		for (auto itr = it; itr != items.end(); ++itr)
			delete* itr;


		items.erase(it, items.end());
	}


	~Repository() {
		for (auto p : items)
			delete p;
		items.clear();
	}
};


