#include <iostream>

#include "../include/Herbivores.h"
#include "../include/Carnivores.h"
#include "../include/Rabbit.h"
#include "../include/Eagle.h"
#include "../include/Shark.h"
#include "../include/Wolf.h"
#include "../include/Elephant.h"
#include "../include/Giraffe.h"

void PrintHerbivores() {
    std::cout << "Herbivores:\n"
            << "[1] > Rabbit\n"
            << "[2] > Elephant\n"
            << "[3] > Giraffe\n";
}

void PrintCarnivores() {
    std::cout << "Carnivores:\n"
            << "[1] > Eagle\n"
            << "[2] > Wolf\n"
            << "[3] > Shark\n";
}

int main() {
    Carnivores *carnivore = nullptr;
    Herbivores *herbivore = nullptr;

    int choice = 0;

    PrintHerbivores();
    std::cout << "Enter your choice: ";
    std::cin >> choice;

    switch (choice) {
        case 1:
            herbivore = new Rabbit(
                "Snowball",
                2,
                2.5,
                "Garden",
                "Carrot",
                12,
                8.0,
                true
            );
            break;

        case 2:
            herbivore = new Elephant(
                "Dumbo",
                15,
                540.0,
                "Savannah",
                "Grass",
                100,
                120.0,
                160.0
            );
            break;

        case 3:
            herbivore = new Giraffe(
                "Longneck",
                7,
                800.0,
                "Savannah",
                "Acacia leaves",
                50,
                200.0,
                550
            );
            break;

        default:
            break;
    }

    PrintCarnivores();
    std::cout << "Enter your choice: ";
    std::cin >> choice;

    switch (choice) {
        case 1:
            carnivore = new Eagle(
                "Skyhunter",
                5,
                6.2,
                1.0,
                120.0,
                false,
                2.1,
                1500.0,
                false
            );
            break;

        case 2:
            carnivore = new Wolf(
                "Ghost",
                4,
                38.0,
                4.5,
                60.0,
                true,
                8,
                85.0,
                true
            );
            break;

        case 3:
            carnivore = new Shark(
                "Razorfin",
                10,
                350.0,
                3.0,
                40.0,
                false,
                50.0,
                300,
                200.0
            );
            break;

        default:
            std::cout << "Invalid choice\n";
            break;
    }
    if (herbivore) {
        herbivore->Print();
        herbivore->Move();
        herbivore->Eat();
    }
    std::cout << "----------------------\n";
    if (carnivore) {
        carnivore->Print();
        carnivore->Move();
        carnivore->Eat();
    }

    delete herbivore;
    delete carnivore;

    return 0;
}
