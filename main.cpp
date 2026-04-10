#include <iostream>
#include <string>

int main() {
    int numClientes, numCampos;

    std::cout << "Ingrese la cantidad de clientes: ";
    std::cin >> numClientes;

    std::cout << "Ingrese la cantidad de campos por cliente: ";
    std::cin >> numCampos;

    if (numClientes <= 0 || numCampos <= 0) {
        std::cout << "Valores inválidos.\n";
        return 1;
    }

    std::string** clientes = new std::string*[numClientes];
    std::string* campos = new std::string[numCampos];

    std::cin.ignore();

    std::cout << "\nIngrese los nombres de los campos:\n";
    for (int i = 0; i < numCampos; i++) {
        std::cout << "Campo " << i + 1 << ": ";
        std::getline(std::cin, campos[i]);
    }

    for (int i = 0; i < numClientes; i++) {
        clientes[i] = new std::string[numCampos];

        std::cout << "\nCliente " << i + 1 << ":\n";

        for (int j = 0; j < numCampos; j++) {
            std::cout << campos[j] << ": ";
            std::getline(std::cin, clientes[i][j]);
        }
    }

    std::cout << "\n--- DATOS INGRESADOS ---\n";

    for (int i = 0; i < numClientes; i++) {
        std::cout << "\nCliente " << i + 1 << ":\n";
        for (int j = 0; j < numCampos; j++) {
            std::cout << campos[j] << ": " << clientes[i][j] << "\n";
        }
    }

    for (int i = 0; i < numClientes; i++) {
        delete[] clientes[i];
    }
    delete[] clientes;
    delete[] campos;

    return 0;
}
