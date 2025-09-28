#pragma once
#include <iostream>
#include <string>
using namespace std;

class B2 {
protected:
    string b2;
public:
    B2(string val = "B2_default") : b2(val) {
        cout << "Constructor B2: " << b2 << endl;
    }
    ~B2() {
        cout << "Destructor B2: " << b2 << endl;
    }
    void show() {
        cout << "Class B2, b2 = " << b2 << endl;
    }
};
