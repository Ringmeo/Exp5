#include <iostream>
#include "calculator.h"
using namespace std;

int main() {
    Calculator calc;
    cout << "5 + 3 = " << calc.add(5, 3) << endl;
    cout << "5 - 3 = " << calc.subtract(5, 3) << endl;
    cout << "Calculator project is working!" << endl;
    cout << "Modified by team member 2" << endl;

    return 0;
}
