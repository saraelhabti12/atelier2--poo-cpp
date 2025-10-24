#include <iostream>
using namespace std;

// Fct 1 : teste si n est multiple de 2
int multiple2(int n) {
    if (n % 2 == 0)
        return 1;  
    else
        return 0;  
}

// Fct 2 : teste si n est multiple de 3
int multiple3(int n) {
    if (n % 3 == 0)
        return 1;
    else
        return 0;
}

int main() {
    int n;
    cout << "donnez un entier : ";
    cin >> n;

    if (multiple2(n))
        cout << "il est pair" << endl;

    if (multiple3(n))
        cout << "il est multiple de 3" << endl;

    if (multiple2(n) && multiple3(n))
        cout << "il est divisible par 6" << endl;

    return 0;
}
