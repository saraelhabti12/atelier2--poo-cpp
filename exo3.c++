// La 1ere facon
#include <iostream>
using namespace std;

int main() {
    int tab[10];         
    int max, min;       
  
    cout << "Entrez 10 nombres entiers :" << endl;
    for (int i = 0; i < 10; i++) {
        cin >> tab[i];
    }

    max = tab[0];
    min = tab[0];

    for (int i = 1; i < 10; i++) {
        if (tab[i] > max)
            max = tab[i];
        if (tab[i] < min)
            min = tab[i];
    }

    cout << "Le plus grand nombre est : " << max << endl;
    cout << "Le plus petit nombre est : " << min << endl;

    return 0;
}
// La 2eme facon


#include <iostream>
using namespace std;

int main() {
    int tab[10];
    int *p = tab;   
    int max, min;

    cout << "Entrez 10 nombres entiers :" << endl;
    for (int i = 0; i < 10; i++) {
        cin >> *(p + i);  
    }

    max = *p;  
    min = *p;

    for (int i = 1; i < 10; i++) {
        if (*(p + i) > max)
            max = *(p + i);
        if (*(p + i) < min)
            min = *(p + i);
    }

    cout << "Le plus grand nombre est : " << max << endl;
    cout << "Le plus petit nombre est : " << min << endl;

    return 0;
}

