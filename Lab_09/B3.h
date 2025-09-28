#pragma once
#include <iostream>
#include <string>
using namespace std;

class B3 {
protected:
    string b3;
public:
    B3(string val = "B3_default") : b3(val) {
        cout << "Constructor B3: " << b3 << endl;
    }
    ~B3() {
        cout << "Destructor B3: " << b3 << endl;
    }
    void show() {
        cout << "Class B3, b3 = " << b3 << endl;
    }
};
