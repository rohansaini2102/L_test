#pragma once
#include <iostream>
#include <string>
using namespace std;

class Cad_part {
protected:
	int id;
	string name;
	string material;
	double diameter;
public:
	//constructor
	Cad_part() {}
	Cad_part(int id, string n, string m, double d);
	/*virtual void add_part() const;*/
	virtual void display() const;
	virtual int getID() const;
	//virtual void clear() const;
	//virtual void undo() const;

	virtual ~Cad_part();

	// Operator overloading
	bool operator == (const Cad_part& P)
		const {
		return id == P.id;
	}
	
};