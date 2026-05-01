#pragma once
#include "flower.h"
#include <vector>

class Bouquet {
private:
    std::string name;
    std::vector<Flower*> flowers;
    std::vector<Accessory*> accessories;

public:
    Bouquet();
    Bouquet(std::string n);
    ~Bouquet();

    void addFlower(Flower* f);
    void addAccessory(Accessory* a);
    float calculateTotalCost();
    void sortByFreshness();
    std::vector<Flower*> findByStemRange(float minL, float maxL);
    void showData();

    int getFlowersCount() const;
};