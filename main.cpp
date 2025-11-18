#include <iostream>
#include "Set.h"
#include "Person.h"
#include <string>

int main() {
    // Test with integers
    Set<int> intSet;
    intSet.add(1);
    intSet.add(2);
    intSet.add(2); // duplicate
    intSet.add(3);
    std::cout << "Integer Set: ";
    intSet.print();

    std::cout << "Size: " << intSet.size() << "\n";
    std::cout << "Is 2 a member? " << (intSet.isMember(2) ? "Yes" : "No") << "\n";

    intSet.remove(2);
    std::cout << "After removing 2: ";
    intSet.print();

    int* arr = intSet.toArray();
    std::cout << "Array contents: ";
    for (size_t i = 0; i < intSet.size(); ++i) {
        std::cout << arr[i] << " ";
    }
    delete[] arr;
    std::cout << "\n\n";

    // Test with strings
    Set<std::string> strSet;
    strSet.add("apple");
    strSet.add("banana");
    strSet.add("apple"); // duplicate
    std::cout << "String Set: ";
    strSet.print();
    std::cout << "\n";

    // Test with objects
    Set<Person> personSet;
    personSet.add(Person("Alice", 30));
    personSet.add(Person("Bob", 25));
    personSet.add(Person("Alice", 30)); // duplicate
    std::cout << "Person Set: ";
    personSet.print();

    return 0;
}
