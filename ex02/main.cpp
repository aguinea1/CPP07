#include <iostream>
#include "Array.hpp"
#include <cstdlib>   // for rand, srand
#include <ctime> 

#define MAX_VAL 750

int main() {
    srand(time(NULL));

    std::cout << "Creando un Array<int> de tamaño " << MAX_VAL << std::endl;
    Array<int> numbers(MAX_VAL);

    // Rellenamos con valores aleatorios
    for (unsigned int i = 0; i < numbers.size(); i++) {
        numbers[i] = rand() % 100;  // números entre 0 y 99
    }

    std::cout << "Contenido del array original:" << std::endl;
    for (unsigned int i = 0; i < numbers.size(); i++) {
        std::cout << numbers[i] << " ";
    }
    std::cout << "\n";

    // Probar constructor de copia
    Array<int> copy(numbers);
    std::cout << "Contenido del array copiado:" << std::endl;
    for (unsigned int i = 0; i < copy.size(); i++) {
        std::cout << copy[i] << " ";
    }
    std::cout << "\n";

    // Probar operador de asignación
    Array<int> assigned;
    assigned = numbers;
    std::cout << "Contenido del array asignado:" << std::endl;
    for (unsigned int i = 0; i < assigned.size(); i++) {
        std::cout << assigned[i] << " ";
    }
    std::cout << "\n";

    // Probar excepciones
    try {
        std::cout << "Accediendo al índice -1..." << std::endl;
        numbers[-1] = 42;
    } catch (const std::exception& e) {
        std::cerr << "Excepción atrapada: " << e.what() << std::endl;
    }

    try {
        std::cout << "Accediendo al índice MAX_VAL..." << std::endl;
        numbers[MAX_VAL] = 42;
    } catch (const std::exception& e) {
        std::cerr << "Excepción atrapada: " << e.what() << std::endl;
    }

    return 0;
}

/*int main(int, char**)
{
    Array<int> numbers(MAX_VAL);
    int* mirror = new int[MAX_VAL];
    srand(time(NULL));
    for (int i = 0; i < MAX_VAL; i++)
    {
        const int value = rand();
        numbers[i] = value;
        mirror[i] = value;
    }
    {
        Array<int> tmp = numbers;
        Array<int> test(tmp);
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        if (mirror[i] != numbers[i])
        {
            std::cerr << "didn't save the same value!!" << std::endl;
            return 1;
        }
    }
    try
    {
        numbers[-2] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    try
    {
        numbers[MAX_VAL] = 0;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    for (int i = 0; i < MAX_VAL; i++)
    {
        numbers[i] = rand();
    }
    delete [] mirror;
    return 0;
}*/