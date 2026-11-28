//Jesus Antonio Cardenas Preciado y Erick Daniel Lopez Tapia

#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    int datos[2][2] = {
        {110, 10},
        {60, 20}
    };

    const int N = 200;

    // Totales marginales por fila
    int totalLectura   = datos[0][0] + datos[0][1];   // 110 + 10 = 120
    int totalEscritura = datos[1][0] + datos[1][1];   // 60 + 20 = 80

    // Totales marginales por columna
    int totalExito = datos[0][0] + datos[1][0];       // 110 + 60 = 170
    int totalFallo = datos[0][1] + datos[1][1];       // 10 + 20 = 30

    // Probabilidades Marginales
    double PL = (double) totalLectura / N;            // P(L) = 120/200
    double PE = (double) totalEscritura / N;          // P(E) = 80/200
    double PX = (double) totalExito / N;              // P(X) = 170/200

    // Probabilidades Conjuntas
    double PLyX = (double) datos[0][0] / N;           // P(L∩X) = 110/200
    double PEyF = (double) datos[1][1] / N;           // P(E∩F) = 20/200
    double PLyF = (double) datos[0][1] / N;           // P(L∩F) = 10/200

    // Probabilidades Condicionales
    double PXdadoL = (double) datos[0][0] / totalLectura;    // P(X|L) = 110/120
    double PFdadoE = (double) datos[1][1] / totalEscritura;  // P(F|E) = 20/80
    double PEdadoF = (double) datos[1][1] / totalFallo;      // P(E|F) = 20/30

    // Resultados
    cout << fixed << setprecision(2);

    cout << "==============================================" << endl;
    cout << " PRÁCTICA 5: PROBABILIDADES " << endl;
    cout << "==============================================" << endl << endl;

    cout << " PROBABILIDADES MARGINALES " << endl;
    cout << "1. P(L) = " << PL * 100 << "% -> Probabilidad de que sea Lectura" << endl;
    cout << "2. P(E) = " << PE * 100 << "% -> Probabilidad de que sea Escritura" << endl;
    cout << "3. P(X) = " << PX * 100 << "% -> Probabilidad de Éxito" << endl << endl;

    cout << "--- PROBABILIDADES CONJUNTAS ---" << endl;
    cout << "4. P(L ∩ X) = " << PLyX * 100 << "% -> Lectura Y Éxito" << endl;
    cout << "5. P(E ∩ F) = " << PEyF * 100 << "% -> Escritura Y Fallo" << endl;
    cout << "6. P(L ∩ F) = " << PLyF * 100 << "% -> Lectura Y Fallo" << endl << endl;

    cout << "--- PROBABILIDADES CONDICIONALES ---" << endl;
    cout << "7. P(X|L) = " << PXdadoL * 100 << "% -> Éxito SABIENDO que es Lectura" << endl;
    cout << "8. P(F|E) = " << PFdadoE * 100 << "% -> Fallo SABIENDO que es Escritura" << endl;
    cout << "9. P(E|F) = " << PEdadoF * 100 << "% -> Escritura SABIENDO que fue Fallo" << endl;

    cout << "==============================================" << endl;

    return 0;
}
