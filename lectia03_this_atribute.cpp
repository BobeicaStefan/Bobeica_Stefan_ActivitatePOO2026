#include <iostream>
#include <string>
using namespace std;

class Companie {
private:
    string nume;
    float cifraAfaceri;

public:
    Companie () {
        this->nume = "Firma necunoscuta";
        this->cifraAfaceri = 0;
    }

    Companie(string nume) {
        this->nume = nume;
        this->cifraAfaceri = 0;
    }

    void setCifraAfaceri(float cifraAfaceri) {
        this->cifraAfaceri = cifraAfaceri;
    }

    void afisare() {
        cout << "Nume: " << this->nume << endl;
        cout << "Cifra de afaceri: " << this->cifraAfaceri << endl;
    }
};

int main () {
    Companie c1;
    Companie c2("Apple");

    c2.setCifraAfaceri(5000);

    c1.afisare();
    cout << endl;
    c2.afisare();

    return 0;
}