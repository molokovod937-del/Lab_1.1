#include <iostream>
#include "FloatRange.h"

using namespace std;

FloatRange makeFloatRange(double f, double s) {
    FloatRange z;
    if (!z.Init(f, s)) {
        cout << "Помилкові аргументи для Init!" << endl;
        exit(1);
    }
    return z;
}

int main() {
    setlocale(LC_ALL, "Ukrainian");

    FloatRange z;
    z.Read();
    z.Display();

    double x, y;
    cout << "\nВведіть межі нового діапазону:" << endl;
    cout << " first = "; cin >> x;
    cout << " second = "; cin >> y;

    z = makeFloatRange(x, y); 
    z.Display();

    double num;
    cout << "\nВведіть число для перевірки: "; cin >> num;
    if (z.RangeCheck(num))
        cout << "Число ВХОДИТЬ у діапазон" << endl;
    else
        cout << "Число НЕ входить у діапазон" << endl;

    system("pause");
    return 0;
}