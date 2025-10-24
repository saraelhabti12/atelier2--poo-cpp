#include <iostream>
using namespace std;

int main() {
 
    int a = 10;
 
    int& ref_a = a;
 
    int* p_a = &a;

    cout << "Valeur de a  : " << a << endl;
    cout << "Adresse de a   : " << &a << endl;

    cout << "\nValeur de ref_a  : " << ref_a << endl;
    cout << "Adresse de ref_a   : " << &ref_a << endl;

    cout << "\nValeur de p_a  : " << p_a << endl;
    cout << "Adresse de p_a (&p_a)   : " << &p_a << endl;
    cout << "Valeur pointee (*p_a) : " << *p_a << endl;

    return 0;
}
