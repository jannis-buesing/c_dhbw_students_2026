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
    // TODO
    (void)year;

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
    // TODO
    (void)limit;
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
    // TODO
    (void)n;

    int sum = 0;

    while(n > 0){
        sum += (n % 10);
        n /= 10;
    }

    return sum;
}

int countDigits(int n)
{
    // TODO
    (void)n;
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
    // TODO
    (void)n;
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
    // TODO
    (void)n;
    int reversedNumber = reverseDigits(n);

    if(isNegativeNumber(n)){
        return false;
    }

    return n == reversedNumber;
}

int gcd(int a, int b)
{
    // TODO
    (void)a;
    (void)b;
    int rest = b;
    int zahlWeiterrechnen = a;

    if(a < b){
        do
        {    
            rest = zahlWeiterrechnen % rest;
            zahlWeiterrechnen = zahlWeiterrechnen / rest;
        } while (rest != 0);
        }

    return -1;
}

bool isPrime(int n)
{
    // TODO
    (void)n;
    return false;
}

int fibonacci(int n)
{
    // TODO
    (void)n;
    return -1;
}

bool isPowerOfTwo(int n)
{
    // TODO
    (void)n;
    return false;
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
    // TODO
    (void)n;
    return -1;
}

bool isHappyNumber(int n)
{
    // TODO
    (void)n;
    return false;
}
