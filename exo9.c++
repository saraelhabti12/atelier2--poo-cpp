#include <iostream>
#include <cmath>   
using namespace std;

class Vecteur3D {
private:
    float x, y, z;

public:
    //   Constructeur avec valeurs par défaut
    Vecteur3D(float a = 0, float b = 0, float c = 0) {
        x = a;
        y = b;
        z = c;
    }

    //   Fct d'affichage
    void afficher() const {
        cout << "(" << x << ", " << y << ", " << z << ")" << endl;
    }

    //   Somme de deux vecteur (retour par valeur)
    Vecteur3D somme(const Vecteur3D &v) const {
        return Vecteur3D(x + v.x, y + v.y, z + v.z);
    }

    //  Produit scalaire
    float produitScalaire(const Vecteur3D &v) const {
        return (x * v.x + y * v.y + z * v.z);
    }

    //   Verifier coïncidence
    bool coincide(const Vecteur3D &v) const {
        return (x == v.x && y == v.y && z == v.z);
    }

    //  Norme du vecteur
    float norme() const {
        return sqrt(x * x + y * y + z * z);
    }

    // Normax (retour par valeur)
    static Vecteur3D normax_valeur(Vecteur3D v1, Vecteur3D v2) {
        if (v1.norme() >= v2.norme())
            return v1;
        else
            return v2;
    }

    //  Normax (retour par adresse, argiment par adresse)
    static Vecteur3D* normax_adresse(Vecteur3D *v1, Vecteur3D *v2) {
        if (v1->norme() >= v2->norme())
            return v1;
        else
            return v2;
    }

    //  Normax (retour par référence, argument par référence)
    static Vecteur3D& normax_reference(Vecteur3D &v1, Vecteur3D &v2) {
        if (v1.norme() >= v2.norme())
            return v1;
        else
            return v2;
    }
};

 
//main
 
int main() {
    
    Vecteur3D v1(1, 2, 3);
    Vecteur3D v2(4, 5, 6);

    cout << "Vecteur 1 : ";
    v1.afficher();
    cout << "Vecteur 2 : ";
    v2.afficher();

    // Somme
    Vecteur3D vsomme = v1.somme(v2);
    cout << "\nSomme des deux vecteurs : ";
    vsomme.afficher();

    // Produit scalaire
    cout << "Produit scalaire = " << v1.produitScalaire(v2) << endl;

    // Coincidence
    cout << "Les deux vecteurs " << (v1.coincide(v2) ? "coïncident" : "ne coïncident pas") << endl;

    // Norme
    cout << "Norme de v1 = " << v1.norme() << endl;
    cout << "Norme de v2 = " << v2.norme() << endl;

    // Normax (3 versions)
    cout << "\nVersion 1 (par valeur) : ";
    Vecteur3D v_max1 = Vecteur3D::normax_valeur(v1, v2);
    v_max1.afficher();

    cout << "Version 2 (par adresse) : ";
    Vecteur3D *v_max2 = Vecteur3D::normax_adresse(&v1, &v2);
    v_max2->afficher();

    cout << "Version 3 (par référence) : ";
    Vecteur3D &v_max3 = Vecteur3D::normax_reference(v1, v2);
    v_max3.afficher();

    return 0;
}
