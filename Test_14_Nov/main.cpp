#include <iostream>
#include "Cadpart.h"
#include "Pipe.h"
#include "valve.h"
#include "flanges.h"
#include "repo.h"
using namespace std;

int main() {
    Repository<Cad_part> repo;   // (raw pointer repo)

    while (true) {
        cout << "\n1.Add\n2.View\n3.Search\n4.Delete\n5.Exit\nChoice: ";
        int ch; cin >> ch;

        try {
            if (ch == 1) {
                int type, id; string n, m; double d;
                cout << "Type (1=Pipe,2=Valve,3=Flange): ";
                cin >> type;

                cout << "ID: ";
                cin >> id;
                cout << "Name: ";
                cin >> n;
                cout << "Material: ";
                cin >> m;
                cout << "Diameter: ";
                cin >> d;

                if (type == 1) {
                    double len;
                    cout << "Length: "; cin >> len;

                    // RAW POINTER
                    repo.add(new Pipe(id, n, m, d, len));
                }
                else if (type == 2) {
                    string vt;
                    cout << "Valve Type: "; cin >> vt;

                    // RAW POINTER
                    repo.add(new Valve(id, n, m, d, vt));
                }
                else {
                    int b;
                    cout << "Bolts: "; cin >> b;

                    // RAW POINTER                    
                    repo.add(new Flange(id, n, m, d, b));

                }

                cout << "Added.\n";
            }

            else if (ch == 2) {
                repo.showAll();
            }

            else if (ch == 3) {
                int id; cout << "ID: "; cin >> id;

                Cad_part* p = repo.find(id);
                p->display();
            }

            else if (ch == 4) {
                int id; cout << "ID: "; cin >> id;
                repo.remove(id);
                cout << "Deleted.\n";
            }

            else if (ch == 5) {
                break;
            }

            else cout << "Invalid.\n";
        }
        catch (exception& e) {
            cout << "Error: " << e.what() << "\n";
        }
    }

    return 0;
}
