/*
 * Termin 1, Block 1: Datentypen und Operatoren
 * Vorlage zum Mitschreiben im Live-Coding.
 *
 * Übersetzen und starten:
 *   gcc -Wall 01_datatypes_operators.c -o 01_datatypes_operators
 *   ./01_datatypes_operators
 */
#include <limits.h>
#include <stdio.h>
#include <windows.h>

int main(void)
{
    // Schritt 1: Drei Variablen anlegen (int, double, char) und mit printf ausgeben

    // int int_Zahl = 4;
    // double double_Zahl = 1.2345;
    // char name = 'L';

    // printf("int: %d, double %f, char: %c, moin: Ronon\n", int_Zahl, double_Zahl, name);


    
    // Schritt 2: Größe und Grenzen ausgeben: sizeof(int), INT_MIN, INT_MAX

    printf("von %d bis %d\n", INT_MIN, INT_MAX);
    

    // Schritt 3: Erst raten, dann ausführen: 15 / 4, 15 % 4, 15 / 4.0
    // TODO

    printf("15 / 4 = %d\n", 15 / 4);
    printf("15 %% 4 = %d\n", 15 % 4);
    printf("15 / 4.0 = %f\n", 15 / 4.0);

    // Schritt 4: Die Zahl 1234 mit % 10 und / 10 zerlegen
    // TODO

    int value = 1234;
    int digitsum = 0;

    while(value > 0){
        digitsum += value % 10;
        value = value / 10;
    }

    printf("digitsum: %d\n", digitsum);


    // Schritt 5: Überlauf: unsigned char mit 255 anlegen und 1 addieren
    // TODO

    unsigned char small = 255;
    small++;
    printf("255+1 in einem unsigned char: %d\n", small);

    // Schritt 6: Ein char ist eine Zahl: 'c' in einen Großbuchstaben umwandeln
    // TODO

    return 0;
}
