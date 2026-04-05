#ifndef PHONES_H
#define PHONES_H 

#include <map>
#include <string>
#include <vector>

using namespace std;

class OldNokia {
public:
    OldNokia(int number);
    virtual void call(const string name);
    void addContact(const string name, const int number);
    void removeContact(const string name);
    void showContacts();
protected:
    int number;
    map<string, int> contacts;
};

class NewNokia : virtual public OldNokia {
public:
    NewNokia(int number);
    void call(const string name) override;
    void takePhoto();
    void showAllPhotos();
    void removePhoto(int index);
protected:
    vector<string> photos;
};

class Smartphone : virtual public NewNokia {
public:
    Smartphone(int number, vector<string> baseApps);
    void call(const string name) override;
    void installApp(string name);
    void showApps();
    void removeApp(string name);
    void launchApp(string name);
protected:
    vector<string> apps;
};

class Samsung : virtual public Smartphone {
public:
    Samsung(int number, vector<string> baseApps);
    void call(const string name) override;
    void takePhoto100xZoom();
};

class Icloud {
public:
    Icloud();
    const vector<string>& getPhotos() const;
    void addPhoto(string photo);
private:
    vector<string> photos;
};

class Iphone : virtual public Smartphone {
public:
    Iphone(int number, vector<string> baseApps);
    void call(const string name) override;
    void syncWithIcloud(Icloud icloud);
};


class Xiaomi : virtual public Smartphone {
public:
    Xiaomi(int number, vector<string> baseApps);
    void call(const string name) override;
    void startConferenceCall(vector<string> contacts);
};

#endif