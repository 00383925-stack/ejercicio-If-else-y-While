#include <iostream>
#include <string>
using namespace std;

int main() {
    string usuarioCorrecto = "admin";
    string passCorrecto = "1234";
    string usuario, pass;
    int intentos = 0;
    bool loginExitoso = false;

    // LOGIN CON 3 INTENTOS
    while (intentos < 3 && !loginExitoso) {
        cout << "Usuario: ";
        cin >> usuario;
        cout << "Contrasena: ";
        cin >> pass;

        if (usuario == usuarioCorrecto && pass == passCorrecto) {
            cout << "Login exitoso!\n\n";
            loginExitoso = true;
        } else {
            cout << "Credenciales incorrectas. Intente de nuevo.\n";
            intentos++;
        }
    }

    if (!loginExitoso) {
        cout << "Ha excedido el numero maximo de intentos. Programa terminado.\n";
        return 0;
    }

    // MENU DE CALCULADORA
    int opcion;
    double num1, num2, resultado;

    do {
        cout << "\n===== CALCULADORA =====\n";
        cout << "1. Sumar\n";
        cout << "2. Restar\n";
        cout << "3. Multiplicar\n";
        cout << "4. Dividir\n";
        cout << "5. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        if (opcion >= 1 && opcion <= 4) {
            cout << "Ingrese el primer numero: ";
            cin >> num1;
            cout << "Ingrese el segundo numero: ";
            cin >> num2;
        }

        switch (opcion) {
            case 1:
                resultado = num1 + num2;
                cout << "Resultado: " << resultado << endl;
                break;
            case 2:
                resultado = num1 - num2;
                cout << "Resultado: " << resultado << endl;
                break;
            case 3:
                resultado = num1 * num2;
                cout << "Resultado: " << resultado << endl;
                break;
            case 4:
                if (num2 == 0) {
                    cout << "Error: No se puede dividir entre cero.\n";
                } else {
                    resultado = num1 / num2;
                    cout << "Resultado: " << resultado << endl;
                }
                break;
            case 5:
                cout << "Saliendo del programa...\n";
                break;
            default:
                cout << "Opcion invalida. Intente de nuevo.\n";
        }
    } while (opcion != 5);

    return 0;
}
