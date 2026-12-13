#include <iostream>
#include <string>
using namespace std;

class Companie {
private:
    string nume;
    float cifraAfaceri;

public:
    Companie() {
        this->nume = "Firma necunoscuta";
        this->cifraAfaceri = 0;
    }

    Companie(string numeNou) {
        this->nume = numeNou;
        this->cifraAfaceri = 0;
    }

    void afisare() {
        cout << "Nume: " << this->nume << endl;
        cout << "Cifra de afaceri: " << this->cifraAfaceri << endl;
    }
};

int main() {
    Companie c1;
    Companie c2("Apple");

    c1.afisare();
    cout << endl;
    c2.afisare();

    return 0;
}
