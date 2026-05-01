#include "bouquet.h"
#include <cassert>
#include <iostream>
#include <windows.h>

using namespace std;

void testCostCalculation() {
    Bouquet b("Test");
    b.addFlower(new Rose(100, 10, 50));
    b.addAccessory(new Accessory("Lenta", 20));
    assert(b.calculateTotalCost() == 120);
    cout << "testCostCalculation: Продйдено" << endl;
}

void testFlowersCount() {
    Bouquet b("Test");
    b.addFlower(new Tulip(50, 5, 30));
    b.addFlower(new Rose(100, 10, 50));
    assert(b.getFlowersCount() == 2);
    cout << "testFlowersCount: Пройдено" << endl;
}

void testException() {
    Bouquet b("Test");
    try {
        b.findByStemRange(50, 10); 
        assert(false);
    }
    catch (const invalid_argument& e) {
        assert(true);
    }
    cout << "testException: Пройдено" << endl;
}

int main() {
    SetConsoleOutputCP(65001);
    cout << "Запуск тестів..." << endl;

    testCostCalculation();
    testFlowersCount();
    testException();

    cout << "Усі тести успішно пройдені!" << endl;
    return 0;
}