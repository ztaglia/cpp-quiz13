#include <iostream>

enum class Animal {
    pig,
    chicken,
    goat,
    cat,
    dog,
    duck,
};



std::string_view getAnimalName(Animal animal) {
    switch (animal) {
        case Animal::pig: return "pig";
        case Animal::chicken: return "chicken";
        case Animal::goat: return "goat";
        default: return "unknown animal";
    };
}

int printNumberOfLegs(Animal animal) {
    switch (animal) {
        case Animal::pig:
        case Animal::goat:
        case Animal::cat:
        case Animal::dog: return 4;
        case Animal::chicken:
        case Animal::duck: return 2;
        default: return -1;
    };
}

int main() {
    Animal animal { Animal::pig };
    std::cout << "The animal is: " << getAnimalName(animal) << std::endl;
    std::cout << "The number of legs is: " << printNumberOfLegs(animal) << std::endl;
    return 0;
}