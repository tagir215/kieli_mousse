#include <iostream>
#include <cstdlib>
#include <ctime>
#include <unordered_map>
#include <cstdlib>

#ifdef _WIN32
#include <windows.h>
#endif


int n0 = 0;
int n1 = 0;
int n2 = 0;
#define N0 n0++
#define N1 n1++
#define N2 n2++

int main() {

#ifdef _WIN32
    // Switch console to UTF-8 so ä/ö/å display correctly
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    std::srand(std::time(nullptr));

    // 4 — Moods (Finnish terms) + explanations
    std::unordered_map<int, std::string> typeMap;
    std::unordered_map<int, std::string> typeExplain;
    typeMap[N0] = "Tyyppi: Imperatiivi (käsky)";            typeExplain[0] = "Käskymuoto: ilmaisee käskyn, kiellon tai pyynnön (esim. 'Tule!').";
    typeMap[N0] = "Tyyppi: Interrogatiivi (kysymys)";       typeExplain[1] = "Kysymyslause: päättyy usein kysymysmerkkiin";
    typeMap[N0] = "Tyyppi: Deklaratiivi (väitelause)";      typeExplain[2] = "Väitelause: kertoo asian totena tai epätotena (esim. 'Hän tulee.').";
    typeMap[N0] = "Tyyppi: Eksklamatiivi (huudahdus)";      typeExplain[3] = "Huudahdus: korostaa tunnetta tai yllätystä (esim. 'Hieno juttu!').";

    // 6 — Modifiers (Finnish categories) + explanations
    std::unordered_map<int, std::string> modifierMap;
    std::unordered_map<int, std::string> modifierExplain;
    modifierMap[N1] = "Määrite: Adjektiivinen";  modifierExplain[0] = "Kuvaa substantiivia: 'punainen talo'.";
    modifierMap[N1] = "Määrite: Adverbiaalinen"; modifierExplain[1] = "Kuvaa verbiä/lausetta: 'Tulin nopeasti', 'Onneksi onnistui'.";
    modifierMap[N1] = "Määrite: Partisiippi";    modifierExplain[2] = "Verbistä muodostettu adjektiivi/ilmauksia: 'tuleva', 'luettu kirja', 'nauraen'.";
    modifierMap[N1] = "Määrite: Appositio";     modifierExplain[3] = "Nimen selite samaan sijaan: 'Maija, opettaja, lähti'.";
    modifierMap[N1] = "Määrite: Infinitiivi";   modifierExplain[4] = "Infinitiivirakenne adjektiivina tai adverbiaalina: 'kirja luettavaksi', 'mennäkseen'.";
    modifierMap[N1] = "Määrite: Ellipsi";       modifierExplain[5] = "Jätetään pois ilmeinen osa: 'Kahvia?' (eli 'Haluatko kahvia?').";
    modifierMap[N1] = "Määrite: Negaatio";      modifierExplain[6] = "Kieltomuoto verbillä 'ei' tms.: 'en tule', 'ei onnistunut'.";

    // 6 — Subjects (adapted to Finnish) + explanations
    std::unordered_map<int, std::string> subjectMap;
    std::unordered_map<int, std::string> subjectExplain;
    subjectMap[N2] = "Subjekti: Yksinkertainen"; subjectExplain[0] = "Yksi ydin: '\"Koira\" juoksee'.";
    subjectMap[N2] = "Subjekti: Yhdistetty";     subjectExplain[1] = "Kaksi tai useampia: '\"Koira ja kissa\" juoksevat'.";
    subjectMap[N2] = "Subjekti: Laajennettu";    subjectExplain[2] = "Pääsanan lisäksi määritteitä: '\"Pitkä opiskelija\" juoksee'.";
    subjectMap[N2] = "Subjekti: Implisiittinen"; subjectExplain[3] = "Jätetty pois mutta ymmärretään: imperatiivissa tai puhutussa kielessä ('Tule!').";
    subjectMap[N2] = "Subjekti: Nominaalinen";   subjectExplain[4] = "Subjekti seuraa olla verbiä: 'Voittaja on \"Jaana\"'.";
    subjectMap[N2] = "Subjekti: Passiivi/impersonaali"; subjectExplain[5] = "Tekijää ei nimetä: 'Täällä puhutaan suomea' (ns. passiivi).";
    subjectMap[N2] = "Subjekti: Infinitiivi";    subjectExplain[5] = "Verbin infinitiivimuoto tekijänä: '\"Lukeminen\" on tärkeää'";

    while (true) {
        int rand0 = std::rand() % 4;
        int rand1 = std::rand() % 7;
        int rand2 = std::rand() % 6;
        int rand3 = std::rand() % 83;

        std::cout << typeMap[rand0] << " — " << typeExplain[rand0] << "\n";
        std::cout << subjectMap[rand2] << " — " << subjectExplain[rand2] << "\n";
        std::cout << modifierMap[rand1] << " — " << modifierExplain[rand1] << "\n";
        std::cout << "\nPaina Enter arpoaksesi uuden yhdistelmän, tai paina 'q' + Enter lopettaaksesi.\n\n";

        std::string input;
        char c;
        while (std::cin.get(c)) {
            if (c == '\n') break;
            if (c == 'q') return 0;
        }
    }
    return 0;
}
