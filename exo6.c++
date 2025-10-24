//1ere methode : pointeir 

#include <iostream>
using namespace std;
  
   //fct 1
void incrementer(int* p) {
    (*p)++;   
}

 //fct 2
void permuter(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 5, y = 10;

    cout << "Avant incrementer : x = " << x << endl;
    incrementer(&x);  
    cout << "Après incrementer : x = " << x << endl;

    cout << "\nAvant permutation : x = " << x << ", y = " << y << endl;
    permuter(&x, &y);   
    cout << "Après permutation : x = " << x << ", y = " << y << endl;

    return 0;
}

//2eme methode : reference

 #include <iostream>
using namespace std;

void incrementer(int& n) {
    n++;  
}
 
void permuter(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 5, y = 10;

    cout << "Avant incrementer : x = " << x << endl;
    incrementer(x);  
    cout << "Après incrementer : x = " << x << endl;

    cout << "\nAvant permutation : x = " << x << ", y = " << y << endl;
    permuter(x, y);  
    cout << "Après permutation : x = " << x << ", y = " << y << endl;

    return 0;
}

