#include <iostream>
using namespace std;

//on utilise la fct afficherAppel  ni argument ni retour pour afficher le numéro d'appel
void afficherAppel() {
 
    static int compteur = 0; 
    compteur++; // augmention de compteur a chaque appel
    cout << "appel numéro " << compteur << endl;
}

int main() {
    // on appelle la fonction plusieurs fois
    afficherAppel();
    afficherAppel();
    afficherAppel();

    return 0;
}
