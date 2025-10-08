#include <iostream>
#include "Shop.h"
using namespace std;

int main() {
    Shop shop;

    Overcoat c1("Coat A", "male", 50, 2500);
    Overcoat c2("Coat B", "female", 46, 3200);
    Overcoat c3("Coat C", "kids", 30, 1800);

    shop.add(c1);
    shop.add(c2);
    shop.add(c3);

    shop.showAll();

    cout << "\nSorting by price\n";
    shop.sortByPrice();
    shop.showAll();

    cout << "\nSearching by type 'female'\n";
    shop.findByType("female");

    cout << "\nIncreasing size of item with ID 2\n";
    shop.editSize(2, true);
    shop.showAll();

    cout << "\nDeleting item with ID 1\n";
    shop.remove(1);
    shop.showAll();

    return 0;
}
