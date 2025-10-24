#include <iostream>
using namespace std;

class Complexe {
private:
    float reel;
    float imag;

public:
    //  Constructeur avec valeurs par défaut
    Complexe(float r = 0, float i = 0) {
        reel = r;
        imag = i;
    }

    //  Méthode pour lire un complexe depuis l'utilisateur
    void lire() {
        cout << "Partie reelle : ";
        cin >> reel;
        cout << "Partie imaginaire : ";
        cin >> imag;
    }

    //  Méthode pour afficher un complexe
    void afficher() const {
        if (imag >= 0)
            cout << reel << " + " << imag << "i";
        else
            cout << reel << " - " << -imag << "i";
    }

    //  Addition
    Complexe addition(const Complexe &c) const {
        return Complexe(reel + c.reel, imag + c.imag);
    }

    //  Soustraction
    Complexe soustraction(const Complexe &c) const {
        return Complexe(reel - c.reel, imag - c.imag);
    }

    //  Multiplication
    Complexe multiplication(const Complexe &c) const {
        float r = reel * c.reel - imag * c.imag;
        float i = reel * c.imag + imag * c.reel;
        return Complexe(r, i);
    }

    //  Division
    Complexe division(const Complexe &c) const {
        float denominateur = c.reel * c.reel + c.imag * c.imag;
        float r = (reel * c.reel + imag * c.imag) / denominateur;
        float i = (imag * c.reel - reel * c.imag) / denominateur;
        return Complexe(r, i);
    }

    //  Égalité
    bool egal(const Complexe &c) const {
        return (reel == c.reel && imag == c.imag);
    }
};

 
//  main (avec menu)
 
int main() {
    Complexe c1, c2, resultat;
    int choix;

    cout << "Operations sur les nombres complexes" << endl;
    cout << "Entrez le premier nombre complexe :" << endl;
    c1.lire();
    cout << "Entrez le deuxieme nombre complexe :" << endl;
    c2.lire();

    do {
        cout << " menu" << endl;
        cout << "1. Addition" << endl;
        cout << "2. Soustraction" << endl;
        cout << "3. Multiplication" << endl;
        cout << "4. Division" << endl;
        cout << "5. Test d'egalite" << endl;
        cout << "6. Quitter" << endl;
        cout << "Choisissez une operation : ";
        cin >> choix;

        switch (choix) {
            case 1:
                resultat = c1.addition(c2);
                cout << "Résultat = ";
                resultat.afficher();
                cout << endl;
                break;

            case 2:
                resultat = c1.soustraction(c2);
                cout << "Résultat = ";
                resultat.afficher();
                cout << endl;
                break;

            case 3:
                resultat = c1.multiplication(c2);
                cout << "Résultat = ";
                resultat.afficher();
                cout << endl;
                break;

            case 4:
                resultat = c1.division(c2);
                cout << "Résultat = ";
                resultat.afficher();
                cout << endl;
                break;

            case 5:
                if (c1.egal(c2))
                    cout << "Les deux nombres sont égaux." << endl;
                else
                    cout << "Les deux nombres ne sont pas égaux." << endl;
                break;

            case 6:
                cout << "Fin du programme." << endl;
                break;

            default:
                cout << "Choix invalide !" << endl;
        }

    } while (choix != 6);

    return 0;
}
