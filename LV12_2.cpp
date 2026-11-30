#include <iostream>
#include <string>
using namespace std;

struct Oprema {
    string oznaka;
    string naziv;
    int raspolozivi;
    int posudeni;
};

int main() {
    Oprema p;
    cin >> p.oznaka >> p.naziv >> p.raspolozivi >> p.posudeni;

    int slobodni = p.raspolozivi - p.posudeni;
    cout << p.oznaka << " " << p.naziv << " " << slobodni << endl;

    if (slobodni == 0) {
        cout << "NEMA" << endl;
    }

    return 0;
}
