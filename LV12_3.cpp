#include <iostream>
#include <string>
using namespace std;

struct Natjecatelj {
    string oznaka;
    int krug1;
    int krug2;
};

int main() {
    Natjecatelj n1, n2;
    cin >> n1.oznaka >> n1.krug1 >> n1.krug2;
    cin >> n2.oznaka >> n2.krug1 >> n2.krug2;

    int zbroj1 = n1.krug1 + n1.krug2;
    int zbroj2 = n2.krug1 + n2.krug2;

    if (zbroj1 > zbroj2) {
        cout << n1.oznaka << " " << zbroj1 << endl;
    }
    else if (zbroj2 > zbroj1) {
        cout << n2.oznaka << " " << zbroj2 << endl;
    }
    else {
        cout << "IZJEDNACENO " << zbroj1 << endl;
    }

    return 0;
}
