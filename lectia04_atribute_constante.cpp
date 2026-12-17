#include <iostream>
#include <string>
using namespace std;

class Companie {
private:
    const int id;
    string nume;
    float cifraAfaceri;

public:
    Companie () : id(0) {
        this->nume = "Firma necunoscuta";
        this->cifraAfaceri = 0;
    }

    Companie(int idNou) : id(idNou) {
        this->nume = "Firma Samsung";
        this->cifraAfaceri = 0;
    }

    int getId() {
        return this->id;
    }

    void afisare() {
        cout << "ID: " << this->id << endl;
        cout << "Nume: " << this->nume << endl;
        cout << "Cifra de afaceri: " << this->cifraAfaceri << endl;
    }
};

int main() {
    Companie c1;
    Companie c2(101);

    c1.afisare();
    cout << endl;
    c2.afisare();

    cout << endl;
    cout << "ID-ul companiei c2 este: " << c2.getId() << endl;

    return 0;
}