#include "flower.h"

float Flower::getPrice() const { return price; }
int Flower::getFreshness() const { return freshness; }
float Flower::getStemLength() const { return stemLength; }
std::string Flower::getName() const { return name; }

bool Flower::isEqual(Flower* other) {
    if (!other) return false;
    return (name == other->name && price == other->price &&
        freshness == other->freshness && stemLength == other->stemLength);
}

Rose::Rose(float p, int f, float s) { name = "Троянда"; price = p; freshness = f; stemLength = s; }
std::map<std::string, std::string> Rose::getData() {
    return { {"Назва", name}, {"Ціна", std::to_string(price)}, {"Свіжість", std::to_string(freshness)}, {"Довжина", std::to_string(stemLength)} };
}

Tulip::Tulip(float p, int f, float s) { name = "Тюльпан"; price = p; freshness = f; stemLength = s; }
std::map<std::string, std::string> Tulip::getData() {
    return { {"Назва", name}, {"Ціна", std::to_string(price)}, {"Свіжість", std::to_string(freshness)}, {"Довжина", std::to_string(stemLength)} };
}

Chamomile::Chamomile(float p, int f, float s) { name = "Ромашка"; price = p; freshness = f; stemLength = s; }
std::map<std::string, std::string> Chamomile::getData() {
    return { {"Назва", name}, {"Ціна", std::to_string(price)}, {"Свіжість", std::to_string(freshness)}, {"Довжина", std::to_string(stemLength)} };
}

Accessory::Accessory(std::string t, float p) : type(t), price(p) {}