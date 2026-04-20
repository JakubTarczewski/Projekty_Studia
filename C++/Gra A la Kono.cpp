// Projekt: Gra w C++
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
// Jakub Tarczewski 198235 EiT 1 Kono

bool Zbijanie_Czarne(int rozmiar, char tab[5][5]) {
        char start[3];
        char kierunek;
        
        cout << "Podaj pole pionka, ktorym chcesz zbic: ";
        cin >> start;
        cout << endl;
        cout << "W razie pomylki przy wyborze kierunku nacisni z (Pominie to twoja ture) ";
        cout << endl;
        int x1 = 4 - (start[1] - '0');
        int y1 = start [0] - 'A';
        
        if (x1 < 0 || x1 >= rozmiar || y1 < 0 || x1 >= rozmiar || tab[x1][y1] != 'c') {
        cout << "<!> To nie twoj pionek <!>" << endl;
        return false;
    }
    
    cout << "Podaj kierunek zbijania (w - gora, s - dol, a - lewo, d - prawo): ";
    cin >> kierunek;
    
    int x2 = x1;
    int y2 = y1;
    int x3;
    int y3;
    
    if (kierunek == 'w' || kierunek == 'W') {
        x2 -= 2; 
        x3 = x1 - 3; 
        y3 = y1;
    } else if (kierunek == 's' || kierunek == 'S') {
        x2 += 2; 
        x3 = x1 + 3;
        y3 = y1;
    } else if (kierunek == 'a' || kierunek == 'A') {
        y2 -= 2; 
        x3 = x1;
        y3 = y1 - 3;
    } else if (kierunek == 'd' || kierunek == 'D') {
        y2 += 2; 
        x3 = x1;
        y3 = y1 + 3; 
    } else if (kierunek == 'z' || kierunek == 'Z') {
        return true; 
        } else {
        cout << "<!> Niepoprawny kierunek <!>" << endl;
        return false;
    }
    
    if (x2 < 0 || x2 >= rozmiar || y2 < 0 || y2 >= rozmiar || x3 < 0 || x3 >= rozmiar || y3 < 0 || y3 >= rozmiar) {
        cout << "<!> Poza plansza <!>" << endl;
        return false;
    }
    
    if (tab[x2][y2] != ' ' || tab[x3][y3] != 'b' || tab[x1 + (x3 - x1) / 2][y1 + (y3 - y1) / 2] != 'c') {
        cout << "<!> Blednie ustawione pionki <!>" << endl;
        return false;
    }
    
    tab[x1][y1] = ' ';
    tab[x3][y3] = 'c';
    
    return true;
}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
bool Zbijanie_Biale(int rozmiar, char tab[5][5]) {
    for (int x1 = 0; x1 < rozmiar; x1++) {
        for (int y1 = 0; y1 < rozmiar; y1++) {
            if (tab[x1][y1] == 'b') {
                if (x1 - 3 >= 0 && tab[x1 - 1][y1] == 'b' && tab[x1 - 2][y1] == ' ' && tab[x1 - 3][y1] == 'c') {
                    tab[x1][y1] = ' '; 
                    tab[x1 - 3][y1] = 'b'; 
                    return true;
                }
                if (x1 + 3 < rozmiar && tab[x1 + 1][y1] == 'b' && tab[x1 + 2][y1] == ' ' && tab[x1 + 3][y1] == 'c') {
                    tab[x1][y1] = ' ';
                    tab[x1 + 3][y1] = 'b';
                    return true;
                }
                if (y1 - 3 >= 0 && tab[x1][y1 - 1] == 'b' && tab[x1][y1 - 2] == ' ' && tab[x1][y1 - 3] == 'c') {
                    tab[x1][y1] = ' ';
                    tab[x1][y1 - 3] = 'b';
                    return true;
                }
                if (y1 + 3 < rozmiar && tab[x1][y1 + 1] == 'b' && tab[x1][y1 + 2] == ' ' && tab[x1][y1 + 3] == 'c') {
                    tab[x1][y1] = ' ';
                    tab[x1][y1 + 3] = 'b';
                    return true;
                }
            }
        }
    } 
return false;
}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void Plansza(int rozmiar, char tab[5][5]) {
    system("chcp 852 > nul");

    cout << "  " << char(201); 
    for (int j = 0; j < rozmiar; j++) {
        cout << char(205) << char(205) << char(205); 
        if (j < rozmiar - 1) cout << char(203); 
    }
    cout << char(187) << endl; 

    for (int i = 0; i < rozmiar; i++) {
        cout  << -i + rozmiar << " " <<  char(186); 
        for (int j = 0; j < rozmiar; j++) {
            cout << " " << tab[i][j] << " " <<  char(186);
        }
        cout << endl;

        if (i < rozmiar - 1) { 
            cout << "  " << char(204);
            for (int j = 0; j < rozmiar; j++) {
                cout << char(205) << char(205) << char(205); 
                if (j < rozmiar - 1) cout << char(206); 
            }
            cout << char(185) << endl; 
        }
    }

    cout << "  " << char(200); 
    for (int j = 0; j < rozmiar; j++) {
        cout << char(205) << char(205) << char(205); 
        if (j < rozmiar - 1) cout << char(202); 
    }
    cout << char(188) << endl; 
    
    for (int j = 0; j < rozmiar; j++) {
        cout << "   " << char('A' + j) << " " ;
    }
    cout << endl;
}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
bool Czarne(int rozmiar, char tab[5][5]) {
    char start[3];
    char kierunek;
    cout << "Podaj pole pionka: ";
    cin >> start;

    int x1 = 4 - (start[1] - '0');
    int y1 = start[0] - 'A';
    
    if (x1 < 0 || x1 >= rozmiar || y1 < 0 || x1 >= rozmiar || tab[x1][y1] != 'c') {
        cout << "<!> To nie twoj pionek <!> " << endl;
        return false;
    }

    cout << "Podaj kierunek ruchu (w - gora, s - dol, a - lewo, d - prawo): ";
    cin >> kierunek;

    int x2 = x1;
    int y2 = y1;

    if (kierunek == 'w' || kierunek == 'W') {
        x2--;
    } else if (kierunek == 's' || kierunek == 'S') {
        x2++;
    } else if (kierunek == 'a' || kierunek == 'A') {
        y2--;
    } else if (kierunek == 'd' || kierunek == 'D') {
        y2++;
    } else {
        cout << "<!> Niepoprawny ruch <!>" << endl;
        return false;
    }

    if (x2 < 0 || x2 >= rozmiar || y2 < 0 || y2 >= rozmiar || tab[x2][y2] != ' ') {
        cout << "<!> Nie mozna wykonac ruchu (Pionek obok lub poza plansza)<!>" << endl;
        return false;
    }

    tab[x1][y1] = ' '; 
    tab[x2][y2] = 'c'; 
    return true;
}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
bool Biale(int rozmiar, char tab[5][5]) {
    srand(time(0)); 
    int x1, y1, x2, y2;
    bool ruch = false;
    while (!ruch) {
        x1 = rand() % rozmiar;  
        y1 = rand() % rozmiar;  

        if (tab[x1][y1] != 'b') {
            continue; 
        }

        int kierunek = rand() % 4; 

        if (kierunek == 0) { 
            x2 = x1 - 1;
            y2 = y1;
        } else if (kierunek == 1) { 
            x2 = x1 + 1;
            y2 = y1;
        } else if (kierunek == 2) { 
            x2 = x1;
            y2 = y1 - 1;
        } else if (kierunek == 3) { 
            x2 = x1;
            y2 = y1 + 1;
        }

        if (x2 >= 0 && x2 < rozmiar && y2 >= 0 && y2 < rozmiar && tab[x2][y2] == ' ') {
            tab[x1][y1] = ' ';
            tab[x2][y2] = 'b';
            ruch = true;
        }
    }

    return true; 
}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
bool Wygrana(int rozmiar, char tab[5][5], char imie1[50], char imie2[50]) {
        int czarne;
        czarne = 0;
        int biale;
        biale = 0;
        int czarne_ruch;
        czarne_ruch = 0;
        int biale_ruch;
        biale_ruch = 0;
    for (int x1 = 0; x1 < rozmiar; x1++) {
        for (int y1 = 0; y1 < rozmiar; y1++) {
            if (tab[x1][y1] == 'b') {
                biale += 1;
                
                if ((x1 > 0 && tab[x1 - 1][y1] == ' ') || (x1 < rozmiar - 1 && tab[x1 + 1][y1] == ' ') || (y1 > 0 && tab[x1][y1 - 1] == ' ') || (y1 < rozmiar - 1 && tab[x1][y1 + 1] == ' ')) { 
                    biale_ruch = 0;
                }
                else{
                        biale_ruch = 1; 
                                }
                
            }
            if (tab[x1][y1] == 'c') {
                czarne += 1;
                
                if ((x1 > 0 && tab[x1 - 1][y1] == ' ') || (x1 < rozmiar - 1 && tab[x1 + 1][y1] == ' ') || (y1 > 0 && tab[x1][y1 - 1] == ' ') || (y1 < rozmiar - 1 && tab[x1][y1 + 1] == ' ')) { 
                    czarne_ruch = 0;
                }
                else{
                        czarne_ruch = 1;        
                                }
            }
        }
    }
    
        if(biale == 1){
                system("cls");
                cout << imie1 << " wygrywa" << endl;
                return true;
        }
        else if(czarne == 1){
                system("cls");
                cout << imie2 << " wygrywa" << endl;
                return true;
        }
        else if(biale_ruch == 1){
                system("cls");
                cout << imie1 << " wygrywa (Biale zostaly zablokowane)" << endl;
                return true;
        }
        else if(czarne_ruch == 1){
                system("cls");
                cout << imie2 << " wygrywa (Czarne zostaly zablokowane)" << endl;
                return true;
        }
        else {
                return false;
        }

}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
int main() {
    char imie_gracza_1[50];
    char imie_gracza_2[50];
    int rozmiar = 4; 
    char tab[5][5]; 
    
    int limit = 200;
    int czas_c = 0;
    int czas_b = 0;
    int czas_p = limit;
    
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            tab[i][j] = ' '; 
        }
    }
    for (int j = 0; j < rozmiar; j++) {
        tab[0][j] = 'c'; 
        tab[3][j] = 'b'; 
    }

    cout << "****************************************" << endl;
    cout << "*         Witaj w grze  Kono!          *" << endl;
    cout << "****************************************" << endl;
    cout << "*    Autor: Jakub Tarczewski 198235    *" << endl;
    cout << "****************************************" << endl;
    cout << "Podaj nazwe gracza 1: " << endl;
    cin >> imie_gracza_1;
    cout << "Podaj nazwe gracza 2: " << endl;
    cin >> imie_gracza_2;
    system("cls");

    while (!Wygrana(rozmiar, tab, imie_gracza_1, imie_gracza_2)) {
            cout << "Gracz pionkow czarnych : " << imie_gracza_1 << endl << "Pozostalo czasu: "<< (czas_p - czas_c)/60 << "min " << (czas_p - czas_c)%60 << " s" << endl;
            cout << "Gracz pionkow bialych : " << imie_gracza_2 << endl << "Pozostlo czasu: "<< (czas_p - czas_b)/60 << "min " << (czas_p - czas_b)%60 << " s" << endl;
            cout << endl;
            ////////////////////////////////////////////////////////////
            cout << "Tura gracza czarnych: " << imie_gracza_1 << endl;
        Plansza(rozmiar, tab);
        
        time_t start_c = time(nullptr);
        
        char wybor;
        cout << "Czy chcesz zbic (t/n)?: ";
        cin >> wybor;
        if (wybor == 't' || wybor == 'T'){
                while(!Zbijanie_Czarne(rozmiar, tab)){
                        cout << "<!> Sprobuj ponownie <!>" << endl;
                        }
                }
                else {
                        while (!Czarne(rozmiar, tab)) {
                           cout << "<!> Sprobuj ponownie <!>" << endl;
                }
                }
                
                time_t koniec_c = time(nullptr);
                czas_c += difftime(koniec_c, start_c);
                
                 if (czas_c >= limit) {
                         system("cls");
            cout << imie_gracza_1 << " przekroczyl limit czasu! " << imie_gracza_2 << " wygrywa!" << endl;
            break;
        }
                
                
        system("cls");
        cout << "Gracz pionkow czarnych : " << imie_gracza_1 << endl << "Pozostalo czasu: "<< (czas_p - czas_c)/60 << "min " << (czas_p - czas_c)%60 << " s" << endl;
            cout << "Gracz pionkow bialych : " << imie_gracza_2 << endl << "Pozostlo czasu: "<< (czas_p - czas_b)/60 << "min " << (czas_p - czas_b)%60 << " s" << endl;
            cout << endl;
            ////////////////////////////////////////////////////////////
                cout << "Tura gracza bialych: " << imie_gracza_2 << endl;
                
                time_t start_b = time(nullptr);
        
                if (!Zbijanie_Biale(rozmiar, tab)) {
                Biale(rozmiar, tab);
            }
            
            time_t koniec_b = time(nullptr);
                czas_c += difftime(koniec_b, start_b);
                
                 if (czas_b >= limit) {
                         system("cls");
            cout << imie_gracza_2 << " przekroczyl limit czasu! " << imie_gracza_1 << " wygrywa!" << endl;
            break;
        }
            
                   Plansza(rozmiar, tab);
                   system("Pause");
                   system("cls");
            }
            cout << "Dziekuje za gre !! " ;

    return 0;
}
