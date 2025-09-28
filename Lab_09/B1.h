#pragma once
#include <iostream>
#include <string>
using namespace std;

class B1 {
protected:
    string b1;
public:
    B1(string val = "B1_default") : b1(val) {
        cout << "Constructor B1: " << b1 << endl;
    }
    ~B1() {
        cout << "Destructor B1: " << b1 << endl;
    }
    void show() {
        cout << "Class B1, b1 = " << b1 << endl;
    }
};
