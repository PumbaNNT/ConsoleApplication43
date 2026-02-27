#include <iostream>
#include <string>
using namespace std;

class Animal {
protected:
    string species;
    double speed;
    double weight;
    string habitat;

public:
    Animal(string sp, double spd, double w, string hab)
        : species(sp), speed(spd), weight(w), habitat(hab) {
    }

    virtual void Move() {
        cout << species << " рухається зі швидкістю " << speed << " км/год." << endl;
    }

    virtual void Say() {
        cout << species << " видає звук." << endl;
    }

    virtual void Show() {
        cout << "Вид: " << species << endl;
        cout << "Швидкість: " << speed << " км/год" << endl;
        cout << "Вага: " << weight << " кг" << endl;
        cout << "Середовище мешкання: " << habitat << endl;
    }

    virtual ~Animal() {}
};



class Bird : public Animal {
protected:
    double wingSpan; 

public:
    Bird(string sp, double spd, double w, string hab, double ws)
        : Animal(sp, spd, w, hab), wingSpan(ws) {
    }

    void Move() override {
        cout << species << " летить зі швидкістю " << speed << " км/год." << endl;
    }

    void Show() override {
        Animal::Show();
        cout << "Розмах крил: " << wingSpan << " м" << endl;
    }
};



class Reptile : public Animal {
protected:
    bool isPoisonous; 

public:
    Reptile(string sp, double spd, double w, string hab, bool poison)
        : Animal(sp, spd, w, hab), isPoisonous(poison) {
    }

    void Move() override {
        cout << species << " повзе зі швидкістю " << speed << " км/год." << endl;
    }

    void Show() override {
        Animal::Show();
        cout << "Отруйна: " << (isPoisonous ? "Так" : "Ні") << endl;
    }
};


class Fish : public Animal {
protected:
    string waterType;

public:
    Fish(string sp, double spd, double w, string hab, string wt)
        : Animal(sp, spd, w, hab), waterType(wt) {
    }

    void Move() override {
        cout << species << " пливе зі швидкістю " << speed << " км/год." << endl;
    }

    void Show() override {
        Animal::Show();
        cout << "Тип води: " << waterType << endl;
    }
};

class Eagle : public Bird {
public:
    Eagle() : Bird("Орел", 120, 6.5, "Гори", 2.3) {}

    void Say() override {
        cout << "Орел кричить: Кіііі!" << endl;
    }
};

class Snake : public Reptile {
public:
    Snake() : Reptile("Змія", 10, 2.0, "Ліс", true) {}

    void Say() override {
        cout << "Змія шипить: Шшш!" << endl;
    }
};
class Salmon : public Fish {
public:
    Salmon() : Fish("Лосось", 15, 4.0, "Річка/океан", "Прісна та солона") {}

    void Say() override {
        cout << "Лосось не видає чутних звуків." << endl;
    }
};



int main() {
    Eagle eagle;
    Snake snake;
    Salmon salmon;

    cout << "=== Орел ===" << endl;
    eagle.Show();
    eagle.Move();
    eagle.Say();

    cout << "\n=== Змія ===" << endl;
    snake.Show();
    snake.Move();
    snake.Say();

    cout << "\n=== Лосось ===" << endl;
    salmon.Show();
    salmon.Move();
    salmon.Say();

    return 0;
}