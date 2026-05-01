#include "bouquet.h"
#include <iostream>
#include <algorithm>
#include <stdexcept>

Bouquet::Bouquet() : name("Default") {}
Bouquet::Bouquet(std::string n) : name(n) {}

Bouquet::~Bouquet() {
    for (auto f : flowers) delete f;
    for (auto a : accessories) delete a;
}

void Bouquet::addFlower(Flower* f) {
    if (f->getPrice() < 0) throw std::invalid_argument("Ціна не може бути від'ємною!");
    flowers.push_back(f);
}

void Bouquet::addAccessory(Accessory* a) {
    accessories.push_back(a);
}

float Bouquet::calculateTotalCost() {
    float total = 0;
    for (auto f : flowers) total += f->getPrice();
    for (auto a : accessories) total += a->price;
    return total;
}

void Bouquet::sortByFreshness() {
    std::sort(flowers.begin(), flowers.end(), [](Flower* a, Flower* b) {
        return a->getFreshness() > b->getFreshness();
        });
}

std::vector<Flower*> Bouquet::findByStemRange(float minL, float maxL) {
    if (minL > maxL) throw std::invalid_argument("Некоректні межі діапазону!");
    std::vector<Flower*> result;
    for (auto f : flowers) {
        if (f->getStemLength() >= minL && f->getStemLength() <= maxL) {
            result.push_back(f);
        }
    }
    return result;
}

void Bouquet::showData() {
    std::cout << "Букет: " << name << "\nСклад:\n";
    for (auto f : flowers) {
        std::cout << "- " << f->getName() << " (Свіжість: " << f->getFreshness() << ")\n";
    }
    std::cout << "Вартість: " << calculateTotalCost() << " грн\n" << std::endl;
}

int Bouquet::getFlowersCount() const { return flowers.size(); }