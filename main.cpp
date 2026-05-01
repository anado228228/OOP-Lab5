#include <iostream>
#include <windows.h>
#include "bouquet.h"

using namespace std;

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    try {
        Bouquet myBouquet("Святковий");

        myBouquet.addFlower(new Rose(100, 10, 60));
        myBouquet.addFlower(new Tulip(50, 5, 30));
        myBouquet.addFlower(new Chamomile(30, 8, 40));

        myBouquet.addAccessory(new Accessory("Стрічка", 15));

        cout << "Початковий букет:" << endl;
        myBouquet.showData();

        cout << "Сортування за свіжістю..." << endl;
        myBouquet.sortByFreshness();
        myBouquet.showData();

        cout << "Квіти з довжиною від 35 до 50 см:" << endl;
        auto filtered = myBouquet.findByStemRange(35, 50);
        for (auto f : filtered) {
            cout << f->getName() << " - " << f->getStemLength() << " см" << endl;
        }

    }
    catch (const exception& e) {
        cout << "Помилка: " << e.what() << endl;
    }

    return 0;
}