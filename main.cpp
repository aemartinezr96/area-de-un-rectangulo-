#include <iostream>
#include <limits> // Para validar entradas

// Función para calcular el área de un rectángulo
double calcularAreaRectangulo(double base, double altura) {
    return base * altura;
}

// Función para mostrar menú de unidades
std::string seleccionarUnidad() {
    int opcion;
    std::string unidad;

    while (true) {
        std::cout << "\nSeleccione la unidad de medida:\n";
        std::cout << "1. Metros (m)\n";
        std::cout << "2. Centimetros (cm)\n";
        std::cout << "3. Pulgadas (in)\n";
        std::cout << "4. Milimetros (mm)\n";
        std::cout << "Opcion: ";
        std::cin >> opcion;

        if (std::cin.fail() || opcion < 1 || opcion > 4) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "❌ Opcion invalida. Intente de nuevo.\n";
        } else {
            switch (opcion) {
                case 1: unidad = "m"; break;
                case 2: unidad = "cm"; break;
                case 3: unidad = "in"; break;
                case 4: unidad = "mm"; break;
            }
            break;
        }
    }
    return unidad;
}

int main() {
    std::cout << "Bienvenido a la aplicacion para calcular el area de un rectangulo\n";

    char opcion;

    do {
        double base;
        double altura;

        // --- Validación de la base ---
        while (true) {
            std::cout << "Ingrese la base del rectangulo: ";
            std::cin >> base;

            if (std::cin.fail() || base <= 0) {
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                std::cout << "❌ Valor invalido. Por favor ingrese un numero positivo.\n";
            } else {
                break;
            }
        }

        // --- Validación de la altura ---
        while (true) {
            std::cout << "Ingrese la altura del rectangulo: ";
            std::cin >> altura;

            if (std::cin.fail() || altura <= 0) {
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                std::cout << "❌ Valor invalido. Por favor ingrese un numero positivo.\n";
            } else {
                break;
            }
        }

        // --- Selección de unidad ---
        std::string unidad = seleccionarUnidad();

        // Calculamos el área
        double area = calcularAreaRectangulo(base, altura);

        std::cout << "\n=============================================\n";
        std::cout << "✅ El area del rectangulo cuyo lado es " << base << unidad
                  << " y altura es " << altura << unidad
                  << " es de " << area << " " << unidad << "²\n";
        std::cout << "=============================================\n";

        // Preguntar si desea continuar
        while (true) {
            std::cout << "\n¿Desea calcular otro rectangulo? (s/n): ";
            std::cin >> opcion;

            if (opcion == 's' || opcion == 'S' || opcion == 'n' || opcion == 'N') {
                break;
            } else {
                std::cout << "⚠️ Entrada invalida. Escriba 's' para continuar o 'n' para salir.\n";
            }
        }

    } while (opcion == 's' || opcion == 'S');

    std::cout << "\nGracias por usar la aplicacion. ¡Hasta pronto!\n";
    return 0;
}
