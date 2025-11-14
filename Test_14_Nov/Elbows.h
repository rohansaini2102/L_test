#pragma once
#include "Cadpart.h"
#include <iostream>
using namespace std;

class Elbows : public Cad_part {
private:

	string Elbows_type;
public:
	Elbows(int id, string n, string m, double d, string t);

	~Elbows();
	void display() const override;
	virtual void getID() const override;
};
