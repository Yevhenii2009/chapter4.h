#include "Chapter4.h"

void Chapter4::ex4_1() {
    cout << "Ex 4.1: 5 + 10 * 20 / 2 = " << (5 + 10 * 20 / 2) << endl;
}

void Chapter4::ex4_2() {
    cout << "Ex 4.2 explanation printed." << endl;
}

void Chapter4::ex4_3() {
    cout << "Ex 4.3: (5 < 10 < 5) = " << (5 < 10 < 5) << endl;
}

void Chapter4::ex4_4() {
    cout << "Ex 4.4 result = "
        << (12 / 3 * 4 + 5 * 15 + 24 % 4 / 2) << endl;
}

void Chapter4::ex4_5() {
    cout << "Ex 4.5 (1) = " << (-30 * 3 + 21 / 5) << endl;
    cout << "Ex 4.5 (2) = " << (-30 + 3 * 21 / 5) << endl;
    cout << "Ex 4.5 (3) = " << (30 / 3 * 21 % 5) << endl;
}

void Chapter4::ex4_6() {
    cout << "Ex 4.6: even check example: 4 % 2 == 0" << endl;
}

void Chapter4::ex4_7() {
    cout << "Ex 4.7: i % j == 0 -> multiple" << endl;
}

void Chapter4::ex4_8() {
    cout << "Ex 4.8: && has higher priority than ||" << endl;
}

void Chapter4::ex4_9() {
    cout << "Ex 4.9 explanation printed." << endl;
}

void Chapter4::ex4_10() {
    cout << "Ex 4.10 (pseudo): loop until user enters 42" << endl;
}

void Chapter4::ex4_11() {
    cout << "Ex 4.11: a > b && b > c && c > d" << endl;
}

void Chapter4::ex4_12() {
    cout << "Ex 4.12: i != (j < k)" << endl;
}

void Chapter4::ex4_13() {
    int i;
    double d;
    d = i = 3.5;
    cout << "Ex 4.13: i=" << i << ", d=" << d << endl;
}

void Chapter4::ex4_14() {
    cout << "Ex 4.14 fixed: if (i == 42)" << endl;
}

void Chapter4::ex4_15() {
    double dval = 0;
    int ival = 0;
    dval = ival = dval + 1;
    cout << "Ex 4.15: dval=" << dval << " ival=" << ival << endl;
}

void Chapter4::ex4_16() {
    cout << "Ex 4.16: assignment inside if is dangerous." << endl;
}

void Chapter4::ex4_17() {
    int x = 5;
    cout << "Ex 4.17: prefix=" << (++x) << " postfix=" << (x++) << endl;
}

void Chapter4::ex4_18() {
    cout << "Ex 4.18: wrong loop was *iter++" << endl;
}

void Chapter4::ex4_19() {
    cout << "Ex 4.19: pointer conditions analysis." << endl;
}

void Chapter4::ex4_20() {
    cout << "Ex 4.20: iter++->size() works, ++iter->size() doesn't." << endl;
}

void Chapter4::runSolvedExercises() {
    ex4_1(); ex4_2(); ex4_3(); ex4_4(); ex4_5();
    ex4_6(); ex4_7(); ex4_8(); ex4_9(); ex4_10();
    ex4_11(); ex4_12(); ex4_13(); ex4_14(); ex4_15();
    ex4_16(); ex4_17(); ex4_18(); ex4_19(); ex4_20();
}
