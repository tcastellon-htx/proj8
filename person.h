#ifndef PERSON_H
#define PERSON_H

#include <string>
#include <iostream>

class Person {
private:
    std::string name;
    int age;

public:
    Person(const std::string& n, int a) : name(n), age(a) {}

    // Overload == operator for Set membership
    bool operator==(const Person& other) const {
        return name == other.name && age == other.age;
    }

    // Overload << operator for printing
    friend std::ostream& operator<<(std::ostream& os, const Person& p) {
        os << p.name << "(" << p.age << ")";
        return os;
    }
};

#endif // PERSON_H
