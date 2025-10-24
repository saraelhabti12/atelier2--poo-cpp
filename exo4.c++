#include <iostream>
using namespace std;

int main() {
    int n;

     
    cout << "Entrez la taille du tableau : ";
    cin >> n;

     
    int* tab = new int[n];
 
    cout << "Entrez " << n << " entiers :" << endl;
    for (int i = 0; i < n; i++) {
        cin >> tab[i];
    }
 
    int* carre = new int[n];

 
    for (int i = 0; i < n; i++) {
        carre[i] = tab[i] * tab[i];
    }
 
    delete[] tab;
    tab = nullptr;  
 
    cout << "Les carrés des nombres sont :" << endl;
    for (int i = 0; i < n; i++) {
        cout << carre[i] << " ";
    }
    cout << endl;

    
    delete[] carre;
    carre = nullptr;

    return 0;
}
