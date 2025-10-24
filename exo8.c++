#include <iostream>
#include <string>
using namespace std;

class Voiture {
private:
    //  Attributs
    string marque;
    string modele;
    int annee;
    float kilometrage;
    float vitesse;

public:
    //  1: Constructeur par défaut
    Voiture() {
        marque = "Inconnue";
        modele = "Inconnu";
        annee = 0;
        kilometrage = 0.0;
        vitesse = 0.0;
        cout << "Une voiture par défaut a été créée." << endl;
    }

    //2: Constructeur avec paramètres
    Voiture(string m, string mod, int a, float km, float v) {
        marque = m;
        modele = mod;
        annee = a;
        kilometrage = km;
        vitesse = v;
        cout << "Voiture créée avec succès !" << endl;
    }

    //3: Méthode accelerer()
    void accelerer(float valeur) {
        vitesse += valeur;
        cout << "La voiture accélère de " << valeur << " km/h. Nouvelle vitesse : " << vitesse << " km/h." << endl;
    }

    // 4 : Méthode freiner()
    void freiner(float valeur) {
        vitesse -= valeur;
        if (vitesse < 0) vitesse = 0; // empêche une vitesse négative
        cout << "La voiture freine de " << valeur << " km/h. Nouvelle vitesse : " << vitesse << " km/h." << endl;
    }

    //  5: Méthode afficherInfo()
    void afficherInfo() const {
        cout << " Informations sur la voiture ..." << endl;
        cout << "Marque : " << marque << endl;
        cout << "Modèle : " << modele << endl;
        cout << "Année : " << annee << endl;
        cout << "Kilométrage : " << kilometrage << " km" << endl;
        cout << "Vitesse actuelle : " << vitesse << " km/h" << endl;
        cout << "==================================" << endl;
    }

    //  6: Méthode avancer()
    void avancer(float distance) {
        kilometrage += distance;
        cout << "La voiture a avancé de " << distance << " km. Nouveau kilométrage : " << kilometrage << " km." << endl;
    }

    //  7: Destructeur
    ~Voiture() {
        cout << "La voiture " << marque << " " << modele << " est détruite." << endl;
    }
};

 
//  main
 
int main() {
    //   constructeur par défaut
    Voiture v1;
    v1.afficherInfo();

    //   constructeur paramétré
    Voiture v2("Toyota", "Corolla", 2020, 15000, 60);
    v2.afficherInfo();

    
    v2.accelerer(20);
    v2.freiner(50);
    v2.avancer(100);
    v2.afficherInfo();

    return 0;
}
