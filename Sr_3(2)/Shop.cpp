#include "Shop.h"
#include <iostream>
#include <algorithm>
using namespace std;

void Shop::add(const Overcoat& o) {
    shop.push_back(o);
}

void Shop::remove(int id) {
    for (auto it = shop.begin(); it != shop.end(); ++it) {
        if (it->getId() == id) {
            shop.erase(it);
            cout << "Overcoat with ID " << id << " removed.\n";
            return;
        }
    }
    cout << "Item not found.\n";
}

void Shop::editSize(int id, bool increase) {
    for (auto& o : shop) {
        if (o.getId() == id) {
            if (increase) ++o;
            else --o;
            cout << "Size updated for item ID " << id << endl;
            return;
        }
    }
    cout << "Item not found.\n";
}

void Shop::findByType(const string& type) const {
    cout << "Search results for type \"" << type << "\":\n";
    for (const auto& o : shop) {
        if (o.getType() == type)
            cout << o << endl;
    }
}

void Shop::sortByPrice() {
    sort(shop.begin(), shop.end(), [](const Overcoat& a, const Overcoat& b) {
        return a.getPrice() < b.getPrice();
        });
    cout << "Shop sorted by price.\n";
}

void Shop::showAll() const {
    cout << "\n=== Shop Inventory ===\n";
    for (const auto& o : shop) {
        cout << o << endl;
    }
    cout << "======================\n";
}
