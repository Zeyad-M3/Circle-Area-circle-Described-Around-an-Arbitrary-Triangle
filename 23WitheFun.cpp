// #18WitheFun.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>

using namespace std;// // #18WitheFun.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>

using namespace std;//   Circle Area circle Described Around an Arbitrary Triangle


float Mycalc(float A, float B, float C) {

    const double PI = 3.14159265359;

    float P = (A + B + C) / 2;

    float T = (A * B * C) / (4 * sqrt(P * (P - A) * (P - B) * (P - C)));

    T = pow(T, 2);

    double Area = PI * T;

    return round(Area);

}

int main()
{

    const double PI = 3.14159265359;

    float A,B,C;


    cout << "Enter the Area A: ";
    cin >> A;
    cout << endl;

    cout << "Enter the Area B: ";
    cin >> B;
    cout << endl;

    cout << "Enter the Area C: ";
    cin >> C;
    cout << endl;


    float P = (A + B + C) / 2;

    float T = (A * B * C) / (4 * sqrt(P * (P - A) * (P - B) * (P - C)));

    T = pow(T, 2);

    double Area = PI * T;

    cout << "The Area is : " << Mycalc(A,B,C) << endl;



}

