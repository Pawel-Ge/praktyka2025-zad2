#include <iostream>
#include <algorithm> 
#include <random>  
#include <ctime>   

using namespace std;

int main() {
    string tekst;
    
    cout << "Podaj tekst: ";
    cin >>  tekst;

    
    default_random_engine generator(static_cast<unsigned>(time(nullptr)));
    shuffle(tekst[0] + 1, tekst[-1] - 1, generator);
    

    cout << "Wynik: " << tekst << endl;
    return 0;
}
