// a. Zerlege eine beliebige natürliche Zahl in ihren Primfaktoren.
// b. Bei einem gegebenen Zahlenvektor finde die längste aufeinanderfolgende Teilfolge wobei aufeinanderfolgenden Elemente dieselben Ziffern enthalten.


#include <iostream>

void prim_fakt(int number) {

    int faktor = 2;
    int exponent;

    while (number>1) {
        exponent = 0;
        while (number%faktor == 0) {
            exponent+=1;
            number/=faktor;
        }

        if (exponent !=0) std::cout << faktor << "^" << exponent << '\n';

        faktor+=1;
    }
}

bool compare_digits(int num1, int num2) {
    int vektor1[10], vektor2[10];

    for (int i = 0; i <10; i++) {
        vektor1[i] = 0;
        vektor2[i] = 0;
    }

    for (; num1>0; num1/=10) vektor1[num1%10]++;

    for (; num2>0; num2/=10) vektor2[num2%10]++;

    for (int i = 0; i<10; i++) {
        if (vektor1[i] != vektor2[i])
            return false;
    }

    return true;
}

void max_teilfolge (int number, int vektor[10000]) {
    int sum_nums = 1;
    int max_sum = 0;
    int beginning=0;
    int end=0;

    for (int i = 0; i< number-1; i++) {

        if (compare_digits(vektor[i], vektor[i+1]))
            sum_nums +=1;
        else sum_nums = 1;

        if (sum_nums > max_sum) {
            max_sum = sum_nums;
            end = i+1;
            beginning = end-max_sum+1;
        }
    }

    for (int i = beginning; i<=end; i++)
        std::cout << vektor[i] << " ";
}

int main() {

    int number, vektor[10000];

    std::cout << "Give number for a): " << '\n';
    std::cin >> number;

    prim_fakt(number);

    std::cout << "Give the length of the array for b): " << '\n';
    std::cin >> number;

    for (int i = 0; i<number; i++) {
        std::cout << "Number of array: " << '\n';
        std::cin >> vektor[i];
    }

    max_teilfolge(number, vektor);

}