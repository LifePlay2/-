#include <iostream>
#include <vector>
#include <locale.h>

using namespace std;

class Shape {
public:
    virtual double Area() = 0;
    virtual double Perimeter() = 0;
    virtual void Print() = 0;
    virtual ~Shape() {}
};

class Square : public Shape {
private:
    double side;
public:
    Square(double s) : side(s) {}
    double Area() override { return side * side; }
    double Perimeter() override { return 4 * side; }
    void Print() override { cout << "Квадрат: S=" << Area() << ", P=" << Perimeter() << endl; }
};

class Rectangle : public Shape {
private:
    double w, h;
public:
    Rectangle(double width, double height) : w(width), h(height) {}
    double Area() override { return w * h; }
    double Perimeter() override { return 2 * (w + h); }
    void Print() override { cout << "Прямоугольник: S=" << Area() << ", P=" << Perimeter() << endl; }
};

class Circle : public Shape {
private:
    double r;
public:
    Circle(double radius) : r(radius) {}
    double Area() override { return 3.14159 * r * r; }
    double Perimeter() override { return 2 * 3.14159 * r; }
    void Print() override { cout << "Круг: S=" << Area() << ", P=" << Perimeter() << endl; }
};

class Animal {
protected:
    char* name;
    int age;
public:
    Animal(char* n, int a) : age(a) {
        int len = 0; while (n[len] != '\0') len++;
        name = new char[len + 1];
        for (int i = 0; i < len; i++) name[i] = n[i];
        name[len] = '\0';
    }
    virtual void SayHello() = 0;
    virtual ~Animal() { delete[] name; }
};

class Cat : public Animal {
public:
    Cat(char* n, int a) : Animal(n, a) {}
    void SayHello() override { cout << "Кот: Привет, меня зовут " << name << ", мне " << age << " лет." << endl; }
};

class Dog : public Animal {
public:
    Dog(char* n, int a) : Animal(n, a) {}
    void SayHello() override { cout << "Собака: Привет, меня зовут " << name << ", мне " << age << " лет." << endl; }
};

class Duck : public Animal {
public:
    Duck(char* n, int a) : Animal(n, a) {}
    void SayHello() override { cout << "Утка: Привет, меня зовут " << name << ", мне " << age << " лет." << endl; }
};

int main() {
    setlocale(LC_ALL, "ru-RU");

    vector<Shape*> shapes;
    shapes.push_back(new Square(4));
    shapes.push_back(new Rectangle(3, 5));
    shapes.push_back(new Circle(2));

    cout << "Фигуры:" << endl;
    for (int i = 0; i < shapes.size(); i++) {
        shapes[i]->Print();
    }

    vector<Animal*> animals;
    char c[] = "Barsik", d[] = "Rex", u[] = "Donald";
    animals.push_back(new Cat(c, 3));
    animals.push_back(new Dog(d, 5));
    animals.push_back(new Duck(u, 2));

    cout << "\nЖивотные:" << endl;
    for (int i = 0; i < animals.size(); i++) {
        animals[i]->SayHello();
    }

    for (int i = 0; i < shapes.size(); i++) delete shapes[i];
    for (int i = 0; i < animals.size(); i++) delete animals[i];
}