#include <iostream>
#include <list>
#include <string>
#include <algorithm>
#include <clocale>
#include <iomanip>

using namespace std;

struct Phone
{
    string model;
    int battery;
    int memory;
    double price;
};

void printPhones(const list<Phone>& phones)
{
    cout << left
        << setw(20) << "Ìîäåëü"
        << setw(15) << "Áàòàðåÿ"
        << setw(15) << "Ïàì'ÿòü"
        << setw(12) << "Ö³íà" << endl;

    for (const Phone& p : phones)
    {
        cout << left
            << setw(20) << p.model
            << setw(15) << p.battery
            << setw(15) << p.memory
            << fixed << setprecision(2)
            << p.price << " ãðí" << endl;
    }
}

int main()
{
    setlocale(LC_ALL, "ukr");

    list<Phone> phones =
    {
        {"Samsung", 5000, 128, 12000},
        {"Xiaomi", 6000, 256, 15000},
        {"iPhone", 4000, 128, 30000},
        {"Motorola", 4500, 64, 9000},
        {"Realme", 5500, 32, 7500}
    };

    cout << "ÏÎ×ÀÒÊÎÂÈÉ ÑÏÈÑÎÊ ÒÅËÅÔÎÍ²Â:\n";
    printPhones(phones);

    // Äîäàâàííÿ íà ïî÷àòîê ñïèñêó
    phones.push_front({ "Nokia", 5000, 128, 8000 });

    // Äîäàâàííÿ â ê³íåöü ñïèñêó
    phones.push_back({ "Google", 4800, 256, 22000 });

    cout << "\nÏ²ÑËß ÄÎÄÀÂÀÍÍß ÒÅËÅÔÎÍ²Â:\n";
    printPhones(phones);

    // Â³äá³ð òåëåôîí³â ç áàòàðåºþ íå ìåíøîþ çà 5000
    cout << "\nÒÅËÅÔÎÍÈ Ç ÁÀÒÀÐÅªÞ Â²Ä 5000 ìÀ·ãîä:\n";

    for (const Phone& p : phones)
    {
        if (p.battery >= 5000)
        {
            cout << p.model << " - "
                << p.battery << " ìÀ·ãîä\n";
        }
    }

    // Âèäàëåííÿ òåëåôîí³â ç ïàì'ÿòòþ ìåíøîþ çà 64 ÃÁ
    for (auto it = phones.begin(); it != phones.end(); )
    {
        if (it->memory < 64)
            it = phones.erase(it);
        else
            ++it;
    }

    cout << "\nÏ²ÑËß ÂÈÄÀËÅÍÍß ÒÅËÅÔÎÍ²Â Ç ÏÀÌ'ßÒÒÞ ÌÅÍØÅ 64 ÃÁ:\n";
    printPhones(phones);

    // Ñîðòóâàííÿ çà ö³íîþ çà çðîñòàííÿì
    phones.sort([](const Phone& a, const Phone& b)
        {
            return a.price < b.price;
        });

    cout << "\nÑÏÈÑÎÊ Ï²ÑËß ÑÎÐÒÓÂÀÍÍß ÇÀ Ö²ÍÎÞ:\n";
    printPhones(phones);

    cout << "\nÍàòèñí³òü Enter äëÿ çàâåðøåííÿ...";
    cin.ignore();
    cin.get();

    return 0;
}