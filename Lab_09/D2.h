#pragma once
#include "D1.h"
#include "B3.h"

class D2 : public D1, protected B3 {
protected:
    string d2;
public:
    D2(string valD2, string valD1, string valB1, string valB2, string valB3)
        : D1(valD1, valB1, valB2), B3(valB3), d2(valD2) {
        cout << "Constructor D2: " << d2 << endl;
    }
    ~D2() {
        cout << "Destructor D2: " << d2 << endl;
    }
    void show() {
        cout << "Class D2, d2 = " << d2 << endl;
        D1::show();
        B3::show();
    }
};
