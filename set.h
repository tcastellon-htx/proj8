#ifndef SET_H
#define SET_H

#include <vector>
#include <cstddef> // for size_t
#include <iostream>

template <typename T>
class Set {
private:
    std::vector<T> items;  // Internal storage

public:
    // Add a new item to the set
    void add(const T& item) {
        if (!isMember(item)) {
            items.push_back(item);
        }
    }

    // Remove an item from the set
    void remove(const T& item) {
        for (auto it = items.begin(); it != items.end(); ++it) {
            if (*it == item) {
                items.erase(it);
                return;
            }
        }
    }

    // Return the number of items in the set
    size_t size() const {
        return items.size();
    }

    // Determine if an item is a member of the set
    bool isMember(const T& item) const {
        for (const auto& i : items) {
            if (i == item)
                return true;
        }
        return false;
    }

    // Return a dynamically allocated array containing all items
    T* toArray() const {
        if (items.empty()) return nullptr;
        T* array = new T[items.size()];
        for (size_t i = 0; i < items.size(); ++i) {
            array[i] = items[i];
        }
        return array;
    }

    // Print function (for testing)
    void print() const {
        for (const auto& i : items) {
            std::cout << i << " ";
        }
        std::cout << "\n";
    }
};

#endif // SET_H
