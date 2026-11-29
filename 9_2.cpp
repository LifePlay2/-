#include <iostream>
#include <locale.h>

using namespace std;

class Shape {
public:
    virtual double Area() = 0;
    virtual double Perimeter() = 0;
    virtual ~Shape() {}
};

class Rectangle : public Shape {
protected:
    double width, height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}
    double Area() override { return width * height; }
    double Perimeter() override { return 2 * (width + height); }
};

class Square : public Rectangle {
public:
    Square(double side) : Rectangle(side, side) {}
};

int main() {
    setlocale(LC_ALL, "ru-RU");

    Rectangle rect(3, 5);
    Square sq(4);

    cout << "Прямоугольник: S=" << rect.Area() << ", P=" << rect.Perimeter() << endl;
    cout << "Квадрат: S=" << sq.Area() << ", P=" << sq.Perimeter() << endl;
}