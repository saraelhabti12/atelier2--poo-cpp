#include <iostream>
using namespace std;

 
void permuter(string &str, int debut, int fin) {
    if (debut == fin) {
        cout << str << endl;   
    } else {
        for (int i = debut; i <= fin; i++) {
            
            char temp = str[debut];
            str[debut] = str[i];
            str[i] = temp;

           
            permuter(str, debut + 1, fin);

             
            temp = str[debut];
            str[debut] = str[i];
            str[i] = temp;
        }
    }
}

int main() {
    string mot;
    cout << "Entrez une chaine de caracteres : ";
    cin >> mot;

    cout << "Les permutations possibles sont :" << endl;
    permuter(mot, 0, mot.length() - 1);

    return 0;
}
