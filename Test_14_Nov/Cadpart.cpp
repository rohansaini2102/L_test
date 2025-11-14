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
