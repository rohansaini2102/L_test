#include "Cadpart.h"

//constructor definiation
Cad_part::Cad_part(int id_, string n, string m, double d) {
	id = id_;
	name = n;
	material = m;
	diameter = d;

}
//Destructor
Cad_part:: ~Cad_part() {

}

// Display function implementation
void Cad_part::display() const {
	cout << " id  " << id << endl;
	cout << " Name " << name << endl;
	cout << " Material " << material << endl;
	cout << " Diameter " << diameter << endl;
}

// GetID function implementation
int Cad_part::getID() const {
	return id;
}