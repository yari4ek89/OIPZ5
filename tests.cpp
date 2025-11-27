#include <cassert>
#include <iostream>
#include "functions.h"

using namespace std;

void test_checkValidParams_ok() {
    checkValidParams(4);
    checkValidParams(10);
    checkValidParams(8);
    checkValidParams(20);
    checkValidParams(15);
}

void test_checkValidParams_error() {
    try {
        checkValidParams(2);
        assert(false);
    } catch(...) {
        assert(true);
    }
}

void test_calculate_positive_x() {
    double res = calculate(4, 1.0);
    assert(res > 0);
}

void test_calculate_negative_x() {
    double res = calculate(4, -1.0);
    assert(res > 0);
}

void test_calculate_negative_x1() {
    double res = calculate(6, 85.0);
    assert(res > 0);
}

void test_calculate_negative_x2() {
    double res = calculate(8, -15);
    assert(res > 0);
}

void test_calculate_negative_x3() {
    double res = calculate(5, 29);
    assert(res > 0);
}


int main() {
    test_checkValidParams_ok();
    test_checkValidParams_error();
    test_calculate_positive_x();
    test_calculate_negative_x();
    test_calculate_negative_x1();
    test_calculate_negative_x2();
    test_calculate_negative_x3();

    cout << "ALL TESTS PASSED!" << endl;
    return 0;
}
