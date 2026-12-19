//https://www.codewars.com/kata/586a1af1c66d18ad81000134/train/cpp

#include <array>
#include <string>
#include <cctype>
#include <iostream>
using namespace std;

string driver(const array<string, 5> &data)
{
    const string &imie = data[0];
    const string &drugie = data[1];
    const string &nazwisko = data[2];
    const string &data_urodzenia = data[3];
    const string &plec = data[4];

    string czesci[3] = {"", "", ""};
    int numer = 0;

    for (char znak : data_urodzenia)
    {
        if (znak == '-')
        {
            numer++;
        }
        else
        {
            czesci[numer < 2 ? numer : 2] += znak;
        }
    }

    const string &dzien = czesci[0];
    const string &miesiac = czesci[1];
    const string &rok = czesci[2];

    string wynik;

    for (size_t i = 0; i < 5; i++)
    {
        if (i < nazwisko.size())
        {
            wynik += static_cast<char>(toupper(static_cast<unsigned char>(nazwisko[i])));
        }
        else
        {
            wynik += '9';
        }
    }

    wynik += rok[2];

    const array<string, 12> skroty = {"Jan", "Feb", "Mar", "Apr", "May", "Jun",
                                      "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};
    const string skrot = miesiac.substr(0, 3);
    string nr_miesiaca;

    for (int m = 0; m < 12; m++)
    {
        if (skroty[m] == skrot)
        {
            nr_miesiaca = (m + 1 < 10 ? "0" : "") + to_string(m + 1);
        }
    }

    if (plec == "F")
    {
        nr_miesiaca[0] = (nr_miesiaca[0] == '0') ? '5' : '6';
    }

    wynik += nr_miesiaca;

    if (dzien.size() == 1)
    {
        wynik += '0';
    }
    wynik += dzien;

    wynik += rok[3];

    wynik += static_cast<char>(toupper(static_cast<unsigned char>(imie[0])));
    wynik += drugie.empty() ? '9' : static_cast<char>(toupper(static_cast<unsigned char>(drugie[0])));

    wynik += "9AA";

    return wynik;
}
