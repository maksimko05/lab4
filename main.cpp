#include <iostream>
#include <vector>
#include <string>
#include <ctime>
#include <cstdlib>
#include "Phones.h"

using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(0)));

    cout << "=== ТЕСТУВАННЯ ТЕЛЕФОНІВ ===\n" << endl;

    // --- Тест 1: OldNokia ---
    cout << ">> Тестуємо OldNokia:" << endl;
    OldNokia* vintagePhone = new OldNokia(973458262);
    vintagePhone->addContact("Sanichka", 96234892);
    vintagePhone->addContact("Nastya", 972451342);
    vintagePhone->showContacts();
    vintagePhone->call("Sanichka");
    delete vintagePhone; // Видаляємо для перевірки деструктора
    cout << "-----------------------------------" << endl;

    // --- Тест 2: Samsung ---
    cout << ">> Тестуємо Samsung:" << endl;
    vector<string> sApps = {"Instagram", "WhatsApp"};
    Samsung* galaxy = new Samsung(9345524, sApps);
    
    galaxy->addContact("Police", 102);
    galaxy->takePhoto();
    galaxy->takePhoto100xZoom();
    galaxy->installApp("Telegram");
    galaxy->showApps();
    galaxy->showAllPhotos();
    delete galaxy;
    cout << "-----------------------------------" << endl;

    // --- Тест 3: Xiaomi ---
    cout << ">> Тестуємо Xiaomi:" << endl;
    Xiaomi* mi = new Xiaomi(234523452, {"Mi Home", "TikTok"});
    mi->addContact("Maksimko04", 973458262);
    mi->addContact("Sanichka", 96234892);
    
    cout << "Спроба конференції:" << endl;
    vector<string> group = {"Maksimko04", "Sanichka"};
    mi->startConferenceCall(group);
    delete mi;
    cout << "-----------------------------------" << endl;

    // --- Тест 4: iPhone ---
    cout << ">> Тестуємо iPhone & iCloud:" << endl;
    Iphone* iphone = new Iphone(98435335, {"AppStore", "Safari"});
    Icloud myCloud;

    myCloud.addPhoto("file_Epstein_good_quality.jpg");
    
    iphone->takePhoto();
    
    cout << "Фото на iPhone ДО синхронізації:" << endl;
    iphone->showAllPhotos();

    iphone->syncWithIcloud(myCloud);

    cout << "\nФото на iPhone ПІСЛЯ синхронізації:" << endl;
    iphone->showAllPhotos();
    delete iphone;
    cout << "-----------------------------------" << endl;

    // --- Тест 5: Видалення та запуск програм (на прикладі Samsung ще раз) ---
    cout << ">> Керування додатками:" << endl;
    Samsung* galaxy2 = new Samsung(111, {"Instagram"});
    galaxy2->launchApp("Instagram");
    galaxy2->removeApp("Instagram");
    galaxy2->launchApp("Instagram");
    delete galaxy2;

    // --- Тест 6: поліморфізм ---

    vector<OldNokia*> phones;
    phones.push_back(new OldNokia(123456789));
    phones.push_back(new NewNokia(987654321));
    phones.push_back(new Smartphone(555555555, {"App1", "App2"}));
    phones.push_back(new Samsung(444444444, {"AppA", "AppB"}));
    phones.push_back(new Iphone(333333333, {"AppX", "AppY"}));
    phones.push_back(new Xiaomi(222222222, {"AppM", "AppN"}));

    for(auto phone : phones) {
        phone->call("Sanichka");
    }

    return 0;
}