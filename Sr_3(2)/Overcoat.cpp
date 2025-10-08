#include "Overcoat.h"
using namespace std;

int Overcoat::counter = 1;

void Overcoat::makeEven() {
    if (size % 2 != 0) size++;
}

Overcoat::Overcoat() : name("Unknown"), type("Unknown"), size(0), price(0.0) {
    id = counter++;
    makeEven();
}

Overcoat::Overcoat(string name, string type, int size, double price)
    : name(name), type(type), size(size), price(price) {
    id = counter++;
    makeEven();
}

void Overcoat::setName(string n) { name = n; }
void Overcoat::setType(string t) { type = t; }
void Overcoat::setSize(int s) { size = s; makeEven(); }
void Overcoat::setPrice(double p) { price = p; }

string Overcoat::getName() const { return name; }
string Overcoat::getType() const { return type; }
int Overcoat::getSize() const { return size; }
double Overcoat::getPrice() const { return price; }
int Overcoat::getId() const { return id; }

bool Overcoat::operator==(const Overcoat& other) const {
    return this->type == other.type;
}

bool Overcoat::operator!=(const Overcoat& other) const {
    return !(*this == other);
}

bool Overcoat::operator>(const Overcoat& other) const {
    return this->price > other.price;
}

bool Overcoat::operator<(const Overcoat& other) const {
    return this->price < other.price;
}

bool Overcoat::operator>=(const Overcoat& other) const {
    return this->price >= other.price;
}

bool Overcoat::operator<=(const Overcoat& other) const {
    return this->price <= other.price;
}

Overcoat& Overcoat::operator++() {
    size += 2;
    makeEven();
    return *this;
}

Overcoat Overcoat::operator++(int) {
    Overcoat temp = *this;
    size += 2;
    makeEven();
    return temp;
}

Overcoat& Overcoat::operator--() {
    if (size > 2) size -= 2;
    makeEven();
    return *this;
}

Overcoat Overcoat::operator--(int) {
    Overcoat temp = *this;
    if (size > 2) size -= 2;
    makeEven();
    return temp;
}

ostream& operator<<(ostream& os, const Overcoat& o) {
    os << "ID: " << o.id
        << " | Name: " << o.name
        << " | Type: " << o.type
        << " | Size: " << o.size
        << " | Price: " << o.price << "$";
    return os;
}

istream& operator>>(istream& is, Overcoat& o) {
    cout << "Enter name: ";
    is >> o.name;
    cout << "Enter type (male/female/kids): ";
    is >> o.type;
    cout << "Enter size (will be adjusted to even if needed): ";
    is >> o.size;
    cout << "Enter price: ";
    is >> o.price;

    o.makeEven();
    return is;
}
