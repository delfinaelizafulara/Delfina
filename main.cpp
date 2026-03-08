#include <iostream>
#include <vector>
#include <ctime>

using namespace std;

int wybor = 0;
int poziom;
int max_liczba;
int randomowa_liczba;
int proba = 0;
int licznik;

// Zapis TOP 5
vector<int> topPROBA;
vector<string> topIMIE;
vector<string> topPOZIOMtrudnosci;

// Komunikaty
string tekst_WYSOKO[] = {
    "Za duza liczba!!",
    "Nie no przesada, daj troche nizej",
    "Niestety, za wysoko",
    "O losie, napewno nie to! Za duzo."
};
string tekst_NISKO[] = {
    "Za malo!!",
    "Daj wieksza liczbe.",
    "Pudlo!! Musi byc wyzsze.",
    "Niestety zle, to wciaz za malo :("
};
string imie;

void displayMenuPELNE() {
    cout << "@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@"<<endl;
    cout << "@@@          -MENU-          @@@"<<endl;
    cout << "@@@    1. Nowa gra           @@@"<<endl;
    cout << "@@@    2. Ostatnie TOP 5     @@@"<<endl;
    cout << "@@@    3. Wyjscie            @@@"<<endl;
    cout << "@@@     (wybierz opcje)      @@@"<<endl;
    cout << "@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@"<<endl;
}
void displayMenuBEZTOP5() {
    cout << "@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@"<<endl;
    cout << "@@@          -MENU-          @@@"<<endl;
    cout << "@@@    1. Nowa gra           @@@"<<endl;
    cout << "@@@                          @@@"<<endl;
    cout << "@@@    3. Wyjscie            @@@"<<endl;
    cout << "@@@     (wybierz opcje)      @@@"<<endl;
    cout << "@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@"<<endl;
}

// Zapobieganie errorow w grze

void zapobieganie() {
    while (true) {
        if (cin >> wybor) {
            if (wybor >= 1 && wybor <= 3)
                break;
            else
                cout << "Niepoprawna opcja! Sprobuj ponownie: " << endl;
        } else {
            cout << "Niepoprawna opcja! Prosze wpisac numer: 1, 2 lub 3: " << endl;
            cin.clear();
            cin.ignore(1000, '\n');
        }
    }
}


int main () {


    srand(time(0));

    cout << ""<<endl;
    cout << "- MADE BY: DELFINA ELIZA FULARA-"<<endl;
    cout << "................................"<<endl;
    cout << "?  4  ?  8  ?  1  ?  5  ?  9  ? "<<endl;
    cout << "    [  GUESS  THE  NUMBER  ]    "<<endl;
    cout << "2  ?  6  ?  0  ?  3  ?  7  ?  4 "<<endl;
    cout << "................................"<<endl;
    cout << ""<<endl;

    displayMenuBEZTOP5();
    zapobieganie();

    while (wybor != 3) {

        /* -----LOGIKA GRY----- */

        if (wybor == 1) {
            licznik = 0;
            cout << "No to zaczynamy!"<<endl;

            /* -----RODZAJ POZIOMU----- */

            cout << "Prosze wybrac poziom: 1 - (LATWY), 2 - (SREDNI), 3 - (TRUDNY)";
            cin >> poziom;

            if (poziom == 1) {
                max_liczba = 50;
            }
            else if (poziom == 2) {
                max_liczba = 100;
            }
            else if (poziom == 3) {
                max_liczba = 250;
            }
            randomowa_liczba = rand() % max_liczba + 1;
            cout << "Wlasnie wylosowalem liczby od 1 do "<<max_liczba<<endl;

            // WYSWIETLANIE PROBY
            licznik = 1;
            cout << "--> Proba nr: "<<licznik<<" <-- Sprobuj poprawnie zgadnac!!"<<endl;
            cin >> proba;

            while (proba != randomowa_liczba) {

                /* -----LOSOWANIE KOMUNIKATÓW----- */

                if (proba > randomowa_liczba) {
                    int rozmiarTABwysoko = 4;
                    int index = rand() % rozmiarTABwysoko;
                    cout << tekst_WYSOKO[index]<<endl;
                }
                else if (proba < randomowa_liczba) {
                    int rozmiarTABnisko = 4;
                    int index = rand() % rozmiarTABnisko;
                    cout << tekst_NISKO[index]<<endl;
                }
                // KOLEJNE PROBY

                licznik++;
                cout << "--> Proba nr: "<<licznik<<" <-- Kontynuuj: "<<endl;
                cin >> proba;

                /* -----WYGRANA----- */

            }
            cout << "      ___________      "<<endl;
            cout << "     '._==_==_=_.'     "<<endl;
            cout << "     .-|:      /-.     "<<endl;
            cout << "    | (|:.     |) |    "<<endl;
            cout << "     '-|:.     |-'     "<<endl;
            cout << "       |::.    /       "<<endl;
            cout << "        '::. .'        "<<endl;
            cout << "          ) (          "<<endl;
            cout << "        _.' '._        "<<endl;
            cout << "       `-------`       "<<endl;
            cout << "BRAWO!! Gratulacje!!!"<<endl<<"Za "<<licznik<<" razem udalo ci sie odgadnac!!";

            /* -----IMIE GRACZA----- */

            cout << "Teraz podaj swoje imie: ";
            cin >> imie;

            // Aktualizacja rankingu z sortowaniem

            int miejsce = topPROBA.size();

            for(int i = 0; i < topPROBA.size(); i++) {
                if(licznik < topPROBA[i]) {
                    miejsce = i;
                    break;
                }
            }

            topPROBA.insert(topPROBA.begin() + miejsce, licznik);
            topIMIE.insert(topIMIE.begin() + miejsce, imie);

            if (poziom == 1)
                topPOZIOMtrudnosci.insert(topPOZIOMtrudnosci.begin() + miejsce, "LATWY");
            else if (poziom == 2)
                topPOZIOMtrudnosci.insert(topPOZIOMtrudnosci.begin() + miejsce, "SREDNI");
            else
                topPOZIOMtrudnosci.insert(topPOZIOMtrudnosci.begin() + miejsce, "TRUDNY");


            cout << "Witamy w rankingu, "<<imie<<"!!!"<<endl;
            cout << " "<<endl;
            displayMenuPELNE();
            zapobieganie();

        }

        else if (wybor == 2) {
            cout << "---Ostatnie TOP 5---"<<endl;

            if (topPROBA.empty()) {
                cout << "Niestety, ale ta opcja jest pusta :("<<endl;
                cout << "Sprobuj zagrac w gre, zeby sie pojawic w TOP 5!"<<endl;
                cout << " "<<endl;
                cout << "A teraz wracamy do menu......."<<endl;
                cout << " "<<endl;
            }

            // NUMERACJA
            else {
                int numer = 1;

                for (int i = 0; i < topPROBA.size(); i++) {
                    cout << numer << ". " << topIMIE[i]
                         << " - liczba prob: " << topPROBA[i]
                         << " - poziom trudnosci: " << topPOZIOMtrudnosci[i] << endl;
                    numer++;
                }
            }
            displayMenuPELNE();
            zapobieganie();
        }
    }

    // OPCJA WYJSCIE
            cout << "No to do zobaczenia!" << endl;
}