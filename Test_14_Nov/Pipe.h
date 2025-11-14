#pragma once
#include "Cadpart.h"
#include <iostream>
using namespace std;

class Pipe : public Cad_part {
private:
	double height;
public:
	Pipe(int id, string n, string m, double d, double h);
	~Pipe();
	virtual void display() const override;
	virtual void getID() const override;
	//virtual void clear() const;
	//virtual void undo() const;
};

