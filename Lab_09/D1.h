#pragma once
#include "B1.h"
#include "B2.h"

class D1 : protected B1, public B2 {
protected:
    string d1;
public:
    D1(string valD1, string valB1, string valB2)
        : B1(valB1), B2(valB2), d1(valD1) {
        cout << "Constructor D1: " << d1 << endl;
    }
    ~D1() {
        cout << "Destructor D1: " << d1 << endl;
    }
    void show() {
        cout << "Class D1, d1 = " << d1 << endl;
        B1::show();
        B2::show();
    }
};
