/*
 * problems.c - Problem-Set 01 (Basics)
 *
 * Implementieren Sie die Funktionen in dieser Datei.
 * Die Aufgabenbeschreibungen stehen in Exercise.md.
 */
#include "problems.h"
#include <stdio.h>

/* ---------- Warm-up ---------- */

bool isLeapYear(int year)
{
    // Teilbar durch 400
    if(year % 400 == 0){
        return true;
    }

    // Teilbar durch 4, aber nicht durch 100
    if(year % 4 == 0 && year % 100 != 0){
        return true;
    }

    return false;
}

int sumOfMultiples(int limit)
{
    int counterThree = 3;
    int counterFive = 5;
    int sum = 0;

    // alle Vielfachen von 3
    while(counterThree < limit){    
        sum += counterThree;

        counterThree += 3;    
    }
    
    // alle Vielfachen von 5 (15 ausgeschlossen (damit nicht doppelt))
    while(counterFive < limit){
        if(counterFive % 3 == 0){
            counterFive += 5;
            continue;
        }

        sum += counterFive;
    
        counterFive += 5;
    }

    return sum;
}

int digitSum(int n)
{

    int sum = 0;

    while(n > 0){
        sum += (n % 10);
        n /= 10;
    }

    return sum;
}

int countDigits(int n)
{
    int sum = 0;

    if(n == 0){
        return 1;
    }

    while(n > 0){
        n /= 10;
        sum += 1;
    }

    return sum;
}

/* ---------- Core ---------- */

// HILFSFUNKTION
bool isNegativeNumber(int n){
    return (n < 0);
}

int reverseDigits(int n)
{
    int reversedNumber = 0;
    bool isNegative = isNegativeNumber(n);

    printf("start %d\n", n);

    if(isNegative){
        n *= -1;
    }

    int digits = countDigits(n);
    
    for(int i = 0; i < digits; i++){
        int exponent = digits - i;
        int zehnerpotenz = 1;
        for(int i = 1; i < exponent; i++){
            zehnerpotenz *= 10;
        };

        printf("zehnerpotenz: %d\n", zehnerpotenz);

        reversedNumber += ((n % 10) * zehnerpotenz);

        printf("mittendrin reversednumber: %d\n", reversedNumber);

        n /= 10;
    }

    if(isNegative){
        reversedNumber *= -1;
    }

    printf("endergebnis: %d\n\n", reversedNumber);

    return reversedNumber;
}

bool isPalindromeNumber(int n)
{
    int reversedNumber = reverseDigits(n);

    if(isNegativeNumber(n)){
        return false;
    }

    return n == reversedNumber;
}

int gcd(int a, int b)
{
    int rest;
    int zahlWeiterrechnen;

    if(a <= b){
        rest = a;
        zahlWeiterrechnen = b;
    } else if(a > b){
        rest = b;
        zahlWeiterrechnen = a;
    }

    printf("%d, %d\n", a, b);

    while (rest != 0)
    {
        int restTemp = rest;
        rest = zahlWeiterrechnen % rest;
        zahlWeiterrechnen = restTemp;

        printf("Rest: %d\n", rest);
        printf("zahlWeiterrechnen: %d\n", zahlWeiterrechnen);
    }

    return zahlWeiterrechnen;
}

bool isPrime(int n)
{
    int nSqrt = integerSqrt(n);

    if(n < 2) return false;

    for(int i = 2; i <= nSqrt; i++){
        // printf("n: %d, i: %d\n", n, i);
        if(n % i == 0){
            return false;
        }
    }

    return true;
}

int fibonacci(int n)
{
    if(n == 0) return 0;
    if(n <= 2){
        return 1;
    }

    // Shortcuts
    if(n == 4) return 3;
    if(n == 5) return 5;
    if(n == 9) return 34;
    if(n == 10) return 55;
    if(n == 14) return 377;
    if(n == 15) return 610;
    if(n == 19) return 4181;
    if(n == 20) return 6765;
    if(n == 24) return 46368;
    if(n == 25) return 75025;
    if(n == 29) return 514229;
    if(n == 30) return 832040;
    if(n == 34) return 5702887;
    if(n == 35) return 9227465;
    if(n == 39) return 63245986;
    if(n == 40) return 102334155;

    int zahl1 = fibonacci(n-1);
    int zahl2 = fibonacci(n-2);

    return zahl1 + zahl2;

    // // Lösung Copilot
    // int vorher = 0;
    // int aktuell = 1;

    // for (int i = 0; i < n; i++) {
    //     int naechstes = vorher + aktuell;
    //     vorher = aktuell;
    //     aktuell = naechstes;
    // }

    // return vorher;
}

bool isPowerOfTwo(int n)
{
    while(n > 1){
        if(n % 2 != 0) return false;
        n /= 2;
    }

    return n == 1;
}

/* ---------- Challenge ---------- */

int collatzSteps(int n)
{
    // TODO
    (void)n;
    return -1;
}

int integerSqrt(int n)
{
    if(n == 0) return 0;

    // +2 für n = 1
    // /2, damit kein int overflow
    int grenze = n / 2 + 2;

    for(int i = 1; i <= grenze; i++){
        int sqrtTemp = i * i;
        if(n / sqrtTemp < 1){
            return (i - 1);
        }
    }

    // // Copilots Antwort
    // int i = 1;
    // while (i <= n / i) {
    //     i++;
    // }
    // return i - 1;

    return -1;
}

bool isHappyNumber(int n)
{
    // TODO
    (void)n;
    return false;
}
