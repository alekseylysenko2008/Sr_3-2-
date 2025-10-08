#pragma once
#include <string>
#include <iostream>
using namespace std;

class Overcoat {
private:
    static int counter;
    int id;
    string name;
    string type;
    int size;
    double price;

    void makeEven();

public:
    Overcoat();
    Overcoat(string name, string type, int size, double price);

    void setName(string n);
    void setType(string t);
    void setSize(int s);
    void setPrice(double p);

    string getName() const;
    string getType() const;
    int getSize() const;
    double getPrice() const;
    int getId() const;

    bool operator==(const Overcoat& other) const;
    bool operator!=(const Overcoat& other) const;
    bool operator>(const Overcoat& other) const;
    bool operator<(const Overcoat& other) const;
    bool operator>=(const Overcoat& other) const;
    bool operator<=(const Overcoat& other) const;

    Overcoat& operator++();
    Overcoat operator++(int);
    Overcoat& operator--();
    Overcoat operator--(int);

    friend ostream& operator<<(ostream& os, const Overcoat& o);
    friend istream& operator>>(istream& is, Overcoat& o);
};
