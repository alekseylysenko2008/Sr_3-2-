#pragma once
#include <vector>
#include "Overcoat.h"
using namespace std;

class Shop {
private:
    vector<Overcoat> shop;
public:
    void add(const Overcoat& o);
    void remove(int id);
    void editSize(int id, bool increase);
    void findByType(const string& type) const;
    void sortByPrice();
    void showAll() const;
};
