// CONVERT DNA TO RNA

#include <iostream>
#include <string>
using namespace std;

int main() {
    string dna;

    string rna;

    cout << "Enter DNA: ";

    cin >> dna;

    for ( char base : dna) {
        if (base == 'T') {
            rna += 'U';
        } else {
            rna += base;
        }
    }
    std::cout << "DNA: " << dna << std::endl;
    std::cout << "RNA: " << rna << std::endl;

    return 0;
}
