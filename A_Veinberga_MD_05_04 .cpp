/**
    5.seminaars, 4.uzdevums
    @brief Lietotaajs iegaadaajas biletes teaatrii, izveeloties taas peec cenas vai vietas nummura

    @author Samanta Veinberga, 1ITB 1.grupa
    @date 01.04.2021
*/

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;
int main (){

    // Saakuma izveelne, ja vetiba ir 1, programma piedava izveleties veidu, kaa leitotajs veelas iegaadaaties bileti, ja 0 - programma turpina darbu izveeleetajaa izveelee, ko lietotaajs veicis saakuma izveelnee
    int sakuma_izvelne = 1;
    int izvele;                 // Izveele, ko lietotaajs veic saakuma izveelnee
    int rinda, vieta;           // Lietotaaja izveeleetaa rinda un vieta rindaa
    int cena;                   // Cena, ko lietotaajs ievada 2.punktaa
    int vietu_sk = 0;           // Norada, cik sedvietas pieejamas par ievadiito cenu 2.punktaa
    int summa_1, summa_2 = 0;   // Izveeleeto bilesu kepejaas cenas summa
    int aiznemts = 0;           // Aiznemtaas vietas programmaa apziime ar 0
    string neatbilst = "**";    // Ja seedviata ir aiznemta, masiivaa izvada "**"
    // Mainiigais jautaajumam vai lietotaajs veelas iegaadaaties veel bileti, ja atbilde ir "ja" - prasa izveeleeties seedvietu, ja "ne" - atgriezas saakuma izveelnee
    string turpinat = "ja" ;
    const int R = 9;
    const int K = 10;
    int mas[R][K] {{30,40,50,50,50,50,50,50,40,30},
                   {20,30,30,40,50,50,40,30,30,20},
                   {20,20,30,30,40,40,30,30,20,20},
                   {10,10,20,20,20,20,20,20,10,10},
                   {10,10,20,20,20,20,20,20,10,10},
                   {10,10,20,20,20,20,20,20,10,10},
                   {10,10,10,10,10,10,10,10,10,10},
                   {10,10,10,10,10,10,10,10,10,10},
                   {10,10,10,10,10,10,10,10,10,10}};

    //Saakuma izveelne
    //kamer mainiiga "sakuma_izvelne" vertiba bus 1, lietotajam tiks jautaats izveleties, kaadu darbiibu veelas izpildiit
    while(sakuma_izvelne == 1){
        cout << "Izveelieties veelamo darbiibu:" << '\n'  <<
        "    *Izveeleties sedvietu, noraadot rindu un vietu rindaa, nospiediet 1" <<'\n'<<
        "    *Izveeleeties seedvietu peec biletes cenas, nospiediet 2" << '\n' <<
        "    *Paartaukt darbu, nospiediet 3"<< endl;
        cin >> izvele;

///1. Izveele notiek, noraadot rindu un vietu rindaa
        if(izvele == 1){
            sakuma_izvelne = 0;

            // Izvada masiivu ar pieejamajaam vietaam un to cenaam
            cout << "Pieejamaas seedvietas un to cenas:" << endl;
            for(int n =0; n<R;n++){
                for(int m=0; m <K; m++){
                    if (mas[n][m] == 0){
                    cout << setw(4) << neatbilst;        // Masiivaa izvada **, ja vieta ir aiznemta
                    }
                    else{
                    cout << setw(4) << mas[n][m];        // Masiivaa izvada pieejamaas vietas un to cenas
                    }
                }
                cout << endl;
            }
            cout << endl;

            // Programma prasa noradit sedvietu, noradot rindu un vietas nummuru, kameer lietotaajs veelas iegaadaaties veel biletes
            while(turpinat == "ja", sakuma_izvelne == 0 ){
                cout << "Ievadi rindu, kuraa veelies seedet: ";
                cin >> rinda;
                cout << "ievadi vietas nummuru " << rinda << ". rindaa: ";
                cin >> vieta;
                rinda = rinda - 1;
                vieta = vieta - 1;

                // Paarbauda vai izveeleetaa seedvieta ir pieejama un pajautaa vai veelas iegaadaaties veel vienu bileti
                if (mas[rinda][vieta] == aiznemts){
                    cout << "Izveeletaa seedvieta nav pieejama" <<endl;
                    cout <<'\n'<< "Vai velaties pirkt veel vienu bileti? (ja/ne) "<< '\n' ;
                    cin >> turpinat;

                    // Ja biletes veel veelaas iegaadaaties, programma atgriezas pie jautajuma noraadiit rindu un vietas nummuru

                    // Ja biletes vairs neveelas iegaadaaties, tad izvada kopeejo bilesu cenu
                    if(turpinat == "ne"){
                        cout << "biletes/su kopeja cena ir "<< summa_1 << " eiro" << '\n' << endl;  // Izvada bilesu kopejo cenu
                        sakuma_izvelne = 1;                                                         // Programma atgriezas uz saakuma izveelni
                    }
                }

                // Ja seedvieta ir pieejama, tad izvada seedvietas cenu un pajautaa vai velas iegaadaaties veel vienu bileti
                else{
                    cout << "Biletes cena ir: " << mas[rinda][vieta] << " eiro" << endl;
                    summa_1 = summa_1 + mas[rinda][vieta];                                          // Saskaita izveeleeto sedvietu kopejo cenu
                    mas[rinda][vieta] = aiznemts;                                                   // Rezerveeto seedvietu masiiva apziime ar "0" jeb pieskir mainiigo "aiznemts"
                    cout << '\n' << "Vai velaties pirkt veel vienu bileti? (ja/ne) " << '\n' ;
                    cin >> turpinat;

                    // Ja biletes veel veelaas iegaadaaties, programma atgriezas pie jautajuma noraadiit rindu un vietas nummuru

                    // Ja biletes vairs neveelas iegaadaaties, tad izvada kopeejo bilesu cenu
                    if(turpinat == "ne"){
                        cout << "Biletes/su kopeja cena ir "<< summa_1 << " eiro" << '\n'<< endl;   // Izvada bilesu kopejo cenu
                        sakuma_izvelne = 1;                                                         // Programma atgriezas uz saakuma izveelni

                // katru nakoso reizi kad tiks mainiita izveele saakuma izveelnee, bilesu cenau kopeejaa summa tiks saakta skaitiita no 0
                summa_1 = 0;
                    }
                }
            }
        }
/// 2. Izveele notiek, noraadot cenu
        else if(izvele == 2){
            sakuma_izvelne = 0;

            // Izvada masiivu ar pieejamajaam vietaam un to cenaam
            cout << "Pieejamaas seedvietas un to cenas:" << endl;
            for(int n =0; n<R;n++){
                for(int m=0; m <K; m++){
                    if (mas[n][m] == 0){
                    cout << setw(4) << neatbilst;       // Masiivaa izvada **, ja vieta ir aiznemta
                    }
                    else{
                    cout << setw(4) << mas[n][m];       // Masiivaa izvada pieejamaas vietas un to cenas
                    }
                }
                cout << endl;
            }
            cout << endl;

            // Programma prasa lietotaajam ievadiit cenu par kaadu veelas iegaadaaties bileti
            cout << "ievadi biletes cenu: ";
            cin >> cena;

            // Izvada masiivu ar pieejamajaam vietaam par lietotaaja ievadiito cenu
            cout << "Pieejamaas seedvietas par " << cena << " eiro:" << endl;
            for(int n =0; n<R;n++){
                for(int m=0; m <K; m++){

                    //Ja vieta atbilst izveeleetajai cenai, tad vieta ar konkreeto cenu tiek izvadiita masiivaa
                    if (mas[n][m] == cena){
                        vietu_sk++;
                        mas[n][m] = mas[n][m];
                        cout << setw(4) << mas[n][m];    // Masiivaa izvada vietas, kas atbilst ievadiitajai cenai
                        }

                    // Ja vieta neatbilst izveeleetaji cenai, tad tiek izvadiits **
                    else{
                        neatbilst;
                        cout << setw(4) << neatbilst;   // Masiivaa izvada **, ja vieta neatbilst ievadiitajai cenai
                        }
                    }
                cout << endl;
                }
            cout << endl;

            // Izvada cik vietas pieejamas par lietotaaja noraadiito cenu
            cout << cena<<" eiro veertiibaa pieejamas " << vietu_sk << " vietas" << endl;
            vietu_sk = 0;       // katru nakoso reizi kad tiks mainiita izveele saakuma izveelnee, par noraadiito cenu pieejamo vietu skaits tiks saakts skaitiits no 0

            // Programma prasa noradit sedvietu, kamer lietotaajs veelas iegaadaaties veel biletes, noradot rindu un vietas nummuru
            while(turpinat == "ja",sakuma_izvelne == 0 ){
                cout << '\n' << "Ievadi rindu, kuraa veelies seedet: ";
                cin >> rinda;
                cout << "ievadi vietas nummuru " << rinda << ". rindaa: ";
                cin >> vieta;
                rinda = rinda -1;
                vieta = vieta - 1;


                // Paarbauda vai izveeleetaa seedvieta ir pieejama un pajautaa vai veelas iegaadaaties veel vienu bileti
                if (mas[rinda][vieta] == aiznemts){
                    cout << "Izveeletaa seedvieta nav pieejama" <<endl;
                    //
                    cout <<'\n'<< "Vai velaties pirkt veel vienu bileti? (ja/ne) " << '\n' ;
                    cin >> turpinat;

                    // Ja biletes veel veelaas iegaadaaties, programma atgriezas pie jautajuma noraadiit rindu un vietas nummuru

                    // Ja biletes vairs neveelas iegaadaaties, tad izvada kopeejo bilesu cenu
                    if(turpinat == "ne"){
                        cout << "biletes/su kopeja cena ir "<< summa_2 << " eiro" << '\n'<< endl;   // Izvada bilesu kopejo cenu
                        sakuma_izvelne = 1;                                                         // Programma atgriezas uz saakuma izveelni
                    }
                }

                // Ja seedvieta ir pieejama, tad izvada seedvietas cenu un pajautaa vai velas iegaadaaties veel vienu bileti
                else{
                    summa_2 = summa_2 + mas[rinda][vieta];                                          // saskaita izveeleeto sedvietu kopejo cenu
                    mas[rinda][vieta] = aiznemts;                                                   // Rezerveto seedvietu masiiva apziime ar "0" jeb pieskir mainiigo "aiznemts"
                    cout << '\n' << "Vai velaties pirkt veel vienu bileti? (ja/ne) " <<'\n' ;
                    cin >> turpinat;

                // Ja biletes vairs neveelas iegaadaaties, tad izvada kopeejo bilesu cenu
                if(turpinat == "ne"){
                    cout << "Biletes/su kopeja cena ir "<< summa_2 << " eiro" <<'\n' << endl;       // Izvada bilesu kopejo cenu
                    sakuma_izvelne = 1;         // Programma atgriezas uz saakuma izveelni

                // katru nakoso reizi kad tiks mainiita izveele saakuma izveelnee, bilesu cenau kopeejaa summa tiks saakta skaitiita no 0
                summa_2 = 0;
                    }
                }
            }
        }
/// 3. Programma beidz darbu
        else if(izvele == 3) {
            sakuma_izvelne = 0;  // programma vairs neatgriezas uz saakuma izveelni un programma beidz darbu
        }
    }
    return 0;
}
