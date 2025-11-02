#include <iostream>
using namespace std;

class Vecteur2D {
private:
    double x, y;

public:
   
   Vecteur2D(double x, double y) {
    this->x = x;
    this->y = y;
}

    
    Vecteur2D operator+(const Vecteur2D& z) const {
        return Vecteur2D(x + z.x, y + z.y);
    }

    void afficher() const {
        cout << "(" << x << ", " << y << ")" << endl;
    }
};

int main() {
    Vecteur2D v1(2, 4);
    Vecteur2D v2(2.3, 7.5);

    Vecteur2D v3 = v1 + v2; 

    cout << "v1 = "; v1.afficher();
    cout << "v2 = "; v2.afficher();
    cout << "v1 + v2 = "; v3.afficher();

    return 0;
}

