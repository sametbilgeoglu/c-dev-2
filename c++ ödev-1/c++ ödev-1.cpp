#include <iostream>
#include <cmath>
using namespace std;

class Square {
    double m_side;

public:
    Square(double s) {
        m_side = s;
    }

    double getSide() {
        return m_side;
    }

    double perimeter() {
        return 4 * m_side;
    }

    double area() {
        return m_side * m_side;
    }

    double diagonal() {
        return m_side * sqrt(2);
    }
};

int main() {

    Square sq(4); // kare oluşturduk

    cout << "m_side = " << sq.getSide() << endl;
    cout << "perimeter = " << sq.perimeter() << endl;
    cout << "area = " << sq.area() << endl;
    cout << "diagonal = " << sq.diagonal() << endl;

    return 0;
}