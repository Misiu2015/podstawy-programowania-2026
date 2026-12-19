//
#include <vector>
#include <string>
#include <cctype>

std::vector<std::string> capMe(const std::vector<std::string>& strings) {
    std::vector<std::string> wynik = strings;

    for (std::string& slowo : wynik) {
        if (slowo.empty()) {
            continue;
        }

        slowo[0] = std::toupper(static_cast<unsigned char>(slowo[0]));

        for (std::size_t j = 1; j < slowo.size(); ++j) {
            slowo[j] = std::tolower(static_cast<unsigned char>(slowo[j]));
        }
    }

    return wynik;
}
