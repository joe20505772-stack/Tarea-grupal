#include <iostream>
#include <cmath>
#include <string>

using namespace std;

const double PI = 3.14159265358979323846;

void menu() {
    cout << "===== MENÚ PRINCIPAL =====" << endl;
    cout << "1. SUMAR" << endl;
    cout << "2. RESTAR" << endl;
    cout << "3. MULTIPLICAR" << endl;
    cout << "4. DIVISION" << endl;
    cout << "5. POTENSCIAS" << endl;
    cout << "6. RAIZ CUADRADA" << endl;
    cout << "7. FUNCIONES TRIGONOMETRICAS" << endl;
    cout << "8. FACTORIAL" << endl;
    cout << "9. LOGARITMO" << endl;
    cout << "0. SALIR" << endl;
    cout << "========================" << endl;
}

double getD(string p) {
    double v;
    while (true) {
        cout << p;
        cin >> v;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(256, '\n');
            cout << "Error\n";
        } else return v;
    }
}

int getI(string p) {
    int v;
    while (true) {
        cout << p;
        cin >> v;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(256, '\n');
            cout << "Error\n";
        } else return v;
    }
}

double sum(double a, double b) { return a + b; }

double res(double a, double b) { return a - b; }

double mul(double a, double b) { return a * b; }

double div(double a, double b) { return b == 0 ? -1 : a / b; }

double pot(double b, double e) { return pow(b, e); }

double raiz(double n) { return n < 0 ? -1 : sqrt(n); }

double sen(double g) { return sin(g * PI / 180); }

double cos(double g) { return cos(g * PI / 180); }

double tan(double g) { return fmod(g, 180) == 90 ? -1 : tan(g * PI / 180); }

double logn(double n) { return n <= 0 ? -1 : log(n); }

double fact(int n) {
    if (n < 0) return -1;
    double f = 1;
    for (int i = 1; i <= n; ++i) f *= i;
    return f;
}

int main() {
    int op;
    do {
        menu();
        op = getI("Por favor, elija una opción: ");
        if (op < 0 || op > 9) {
            cout << "Opción inválida. Intente de nuevo.\n";
            continue;
        }
        switch (op) {
            case 1: {
                double a = getD("Ingresa el primer numero: "), b = getD("Ingresa el segundo numero: ");
                cout << "Resultado: " << sum(a, b) << endl;
            } break;
            case 2: {
                double a = getD("Ingresa el primer numero: "), b = getD("Ingresa el segundo numero: ");
                cout << "Resultado: " << res(a, b) << endl;
            } break;
            case 3: {
                double a = getD("Ingresa el primer numero: "), b = getD("Ingresa el segundo numero: ");
                cout << "Resultado: " << mul(a, b) << endl;
            } break;
            case 4: {
                double a = getD("Ingresa el primer numero: "), b = getD("Ingresa el segundo numero: ");
                double r = div(a, b);
                if (r == -1) cout << "Error: No se puede dividir por cero.\n";
                else cout << "Resultado: " << r << endl;
            } break;
            case 5: {
                double base = getD("Ingresa la base: "), exponente = getD("Ingresa el exponente: ");
                cout << "Resultado: " << pot(base, exponente) << endl;
            } break;
            case 6: {
                double num = getD("Ingresa un numero: ");
                double r = raiz(num);
                if (r == -1) cout << "Error: Raíz de número negativo.\n";
                else cout << "Resultado: " << r << endl;
            } break;
            case 7: {
                cout << "1. Seno\n2. Coseno\n3. Tangente\n";
                int subop = getI("Elige una función: ");
                double grados = getD("Ingresa el ángulo en grados: ");
                if (subop == 1) {
                    cout << "Resultado: " << sen(grados) << endl;
                } else if (subop == 2) {
                    cout << "Resultado: " << cos(grados) << endl;
                } else if (subop == 3) {
                    double r = tan(grados);
                    if (r == -1) cout << "Error: Tangente indefinida.\n";
                    else cout << "Resultado: " << r << endl;
                } else {
                    cout << "Opción inválida.\n";
                }
            } break;
            case 8: {
                int n = getI("Ingresa un numero entero: ");
                double r = fact(n);
                if (r == -1) cout << "Error: Factorial de número negativo.\n";
                else cout << "Resultado: " << r << endl;
            } break;
            case 9: {
                double num = getD("Ingresa un numero: ");
                double r = logn(num);
                if (r == -1) cout << "Error: Logaritmo de número <= 0.\n";
                else cout << "Resultado: " << r << endl;
            } break;
            case 0: cout << "¡Gracias por usar la calculadora!\n"; break;
        }
        if (op != 0) {
            cout << "Presione Enter para continuar...";
            cin.get(); cin.get();
        }
    } while (op != 0);
    return 0;
}
