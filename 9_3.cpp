#include <iostream>
#include <locale.h>

using namespace std;

class IHuman {
public:
    virtual void Info() = 0;
    virtual ~IHuman() {}
};

class Human : public IHuman {
protected:
    char* name;
public:
    Human(char* n) {
        int len = 0; while (n[len] != '\0') len++;
        name = new char[len + 1];
        for (int i = 0; i < len; i++) name[i] = n[i];
        name[len] = '\0';
    }
    virtual ~Human() { delete[] name; }
};

class Student : public Human {
private:
    int course;
public:
    Student(char* n, int c) : Human(n), course(c) {}
    void Info() override {
        cout << "Студент: " << name << ", Курс: " << course << endl;
    }
};

class Teacher : public Human {
private:
    char* position;
public:
    Teacher(char* n, char* p) : Human(n) {
        int len = 0; while (p[len] != '\0') len++;
        position = new char[len + 1];
        for (int i = 0; i < len; i++) position[i] = p[i];
        position[len] = '\0';
    }
    ~Teacher() { delete[] position; }
    void Info() override {
        cout << "Преподаватель: " << name << ", Должность: " << position << endl;
    }
};

int main() {
    setlocale(LC_ALL, "ru-RU");

    char n1[] = "Иван", n2[] = "Петр", pos[] = "Профессор";

    IHuman* p1 = new Student(n1, 2);
    IHuman* p2 = new Teacher(n2, pos);

    p1->Info();
    p2->Info();

    delete p1;
    delete p2;
}