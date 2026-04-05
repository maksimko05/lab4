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

    // --- Тест 1: OldNokia
    cout << ">> Тестуємо OldNokia:" << endl;
    OldNokia vintagePhone(973458262);
    vintagePhone.addContact("Sanichka", 96234892);
    vintagePhone.addContact("Nastya", 972451342);
    vintagePhone.showContacts();
    vintagePhone.call("Sanichka");
    cout << "-----------------------------------" << endl;

    // --- Тест 2: Samsung
    cout << ">> Тестуємо Samsung:" << endl;
    vector<string> sApps = {"Instagram", "WhatsApp"};
    Samsung galaxy(9734534524, sApps);
    
    galaxy.addContact("Police", 102);
    galaxy.takePhoto();
    galaxy.takePhoto100xZoom();
    galaxy.installApp("Telegram");
    galaxy.showApps();
    galaxy.showAllPhotos();
    cout << "-----------------------------------" << endl;

    // --- Тест 3: Xiaomi
    cout << ">> Тестуємо Xiaomi:" << endl;
    Xiaomi mi(234523452, {"Mi Home", "TikTok"});
    mi.addContact("Maksimko04", 973458262);
    mi.addContact("Sanichka", 96234892);
    
    cout << "Спроба конференції:" << endl;
    vector<string> group = {"Maksimko04", "Sanichka"};
    mi.startConferenceCall(group);
    cout << "-----------------------------------" << endl;

    // --- Тест 4: iPhone
    cout << ">> Тестуємо iPhone & iCloud:" << endl;
    Iphone iphone(98435335, {"AppStore", "Safari"});
    Icloud myCloud;

    myCloud.addPhoto("file_Epstein_good_quality.jpg");
    
    iphone.takePhoto();
    
    cout << "Фото на iPhone ДО синхронізації:" << endl;
    iphone.showAllPhotos();

    iphone.syncWithIcloud(myCloud);

    cout << "\nФото на iPhone ПІСЛЯ синхронізації:" << endl;
    iphone.showAllPhotos();
    cout << "-----------------------------------" << endl;

    // --- Тест 5: Видалення та запуск програм
    cout << ">> Керування додатками:" << endl;
    galaxy.launchApp("Instagram");
    galaxy.removeApp("Instagram");
    galaxy.launchApp("Instagram");

    return 0;
}