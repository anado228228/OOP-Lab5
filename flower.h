#pragma once
#include <string>
#include <vector>
#include <map>

class Flower {
protected:
    std::string name;
    float price;
    int freshness; 
    float stemLength;

public:
    virtual ~Flower() {}
    virtual std::map<std::string, std::string> getData() = 0;

    float getPrice() const;
    int getFreshness() const;
    float getStemLength() const;
    std::string getName() const;
    bool isEqual(Flower* other);
};

class Rose : public Flower {
public:
    Rose(float p, int f, float s);
    std::map<std::string, std::string> getData() override;
};

class Tulip : public Flower {
public:
    Tulip(float p, int f, float s);
    std::map<std::string, std::string> getData() override;
};

class Chamomile : public Flower {
public:
    Chamomile(float p, int f, float s);
    std::map<std::string, std::string> getData() override;
};

class Accessory {
public:
    std::string type;
    float price;
    Accessory(std::string t, float p);
};