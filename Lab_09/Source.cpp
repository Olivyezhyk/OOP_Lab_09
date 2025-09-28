#include "D3.h"

int main() {
    cout << "\n--- Creating objects ---\n";

    B1 objB1("B1_val");
    B2 objB2("B2_val");
    B3 objB3("B3_val");
    D1 objD1("D1_val", "B1_in_D1", "B2_in_D1");
    D2 objD2("D2_val", "D1_in_D2", "B1_in_D2", "B2_in_D2", "B3_in_D2");
    D3 objD3("D3_val", "D2_in_D3", "D1_in_D3", "B1_in_D3", "B2_in_D3", "B3_in_D3");

    cout << "\n--- Sizes ---\n";
    cout << "sizeof(B1) = " << sizeof(objB1) << endl;
    cout << "sizeof(B2) = " << sizeof(objB2) << endl;
    cout << "sizeof(B3) = " << sizeof(objB3) << endl;
    cout << "sizeof(D1) = " << sizeof(objD1) << endl;
    cout << "sizeof(D2) = " << sizeof(objD2) << endl;
    cout << "sizeof(D3) = " << sizeof(objD3) << endl;

    cout << "\n--- Show results ---\n";
    objB1.show();
    objB2.show();
    objB3.show();
    objD1.show();
    objD2.show();
    objD3.show();

    cout << "\n--- End of main ---\n";
    return 0;
}
