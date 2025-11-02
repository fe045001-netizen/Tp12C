#include <iostream>
#include <stdexcept> 
using namespace std;

class Tableau {
private:
    int* data;   
    int taille;  

public:
    Tableau(int t) {
        taille = t;
        data = new int[taille]; 
        for (int i = 0; i < taille; ++i)
            data[i] = 0; 
    }
    ~Tableau() {
        delete[] data;
    }

     int& operator[](int index)  {
        if (index < 0 || index >= taille)
           throw out_of_range("Index invalide !");
        return data[index];
    }

    void afficher() const {
        for (int i = 0; i < taille; ++i)
            cout << data[i] << " ";
    }

    int getTaille() const { return taille; }
};

int main() {
    try {
        Tableau tab(6); 
        for (int i = 0; i < tab.getTaille(); ++i)
            tab[i] = i * 4;
        tab.afficher();
        cout << "\nindex 3: " << tab[3] << endl;

        cout << tab[10] << endl; 

    } catch (const exception& e) {
        cerr << "Erreur : " << e.what()<< endl;
    }

    return 0;
}

