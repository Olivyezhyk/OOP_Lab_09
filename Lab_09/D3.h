#pragma once
#include "D2.h"

class D3 : public D2 {
protected:
    string d3;
public:
    D3(string valD3, string valD2, string valD1, string valB1, string valB2, string valB3)
        : D2(valD2, valD1, valB1, valB2, valB3), d3(valD3) {
        cout << "Constructor D3: " << d3 << endl;
    }
    ~D3() {
        cout << "Destructor D3: " << d3 << endl;
    }
    void show() {
        cout << "Class D3, d3 = " << d3 << endl;
        D2::show();
    }
};
