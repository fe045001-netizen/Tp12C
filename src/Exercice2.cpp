#include <iostream>
using namespace std;

class Date {
private:
    int jour;
    int mois;
    int annee;

public:
   Date(int j, int m, int a)  {
   
   	this-> jour=j; 
	this->mois=m;
	this->annee=a;	
   }	
    bool operator==(const Date& d) const {
        return (jour == d.jour && mois == d.mois && annee == d.annee);
    }

   bool operator!=(const Date& d) const {
    return (jour != d.jour || mois != d.mois || annee != d.annee);
   }

    void afficher() const {
        cout << jour << "/" << mois << "/" << annee;
    }
};

int main() {
    Date d1(6, 7, 2004);
    Date d2(6, 2, 2003);
    Date d3(6, 7, 2004);

    cout << "Comparaison des dates :\n";

    cout << "d1 = "; d1.afficher();
    cout << "\nd2 = "; d2.afficher();
    cout << "\nd3 = "; d3.afficher();
    cout << "\n\n";

    if (d1 == d2){
    	
    	 cout << " d1 et d2 sont identiques.\n";
    	 
    	}else{
    		
    		cout << " d1 et d2 sont  differentes.\n";
		}
	
	 if (d1 != d3){
	       cout << "d1 et d3 sont differentes.\n"; 
    }else{
    	
    	cout << " d1 et d3 sont identiques.\n";

	}
    if (d2 != d3){
	       cout << "d2 et d3 sont differentes.\n"; 
    }else{
    	
    	cout << " d2et d3 sont identiques.\n";

	}
        
    return 0;
}
