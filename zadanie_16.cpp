//https://www.codewars.com/kata/59a96d71dbe3b06c0200009c
#include <string>

std::string generate_shape(unsigned n) {
    std::string linia(n, '+');
    std::string rezultat;

    for (unsigned k = 0; k < n; ++k) {
        rezultat += linia;
        if (k + 1 < n) {
            rezultat += '\n';
        }
    }

    return rezultat;
}
