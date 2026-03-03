// a. Generieren Sie die ersten n Primzahlen (n ist eine gegebene natürliche Zahl).
// b. Gegeben sei eine Reihe von Zahlen, finden Sie die längste zusammenhängende Teilfolge so, dass alle zwei beliebige aufeinanderfolgende Elemente relativ prim sind.

#include <iostream>

bool is_prim (int number) {

    if (number <= 1)
        return false;

    for (int div = 2; div*div<=number; div++)
        if (number%div == 0)
            return false;

    return true;
}

void n_prim(int n) {

    int num = 2, count =1;
    if (n<1)
        std::cout<< "Keine prim Zahlen kleiner oder gleich n";

    while (count<=n) {
        if (is_prim(num)) {
            std::cout << num << " ";
            count++;
        }
        num++;
    }

}

int ggt(int num1, int num2) {

    int rest;
    while (num2!=0) {
        rest = num1%num2;
        num1 = num2;
        num2 = rest;
    }

    return num1;
}

void max_relativ_prim(int n, int vektor[10000]) {

    int sum = 1;
    int end = 0, beginning = 0;
    int max_sum = 0;

    for (int i = 0; i < n-1; i++) {
        if (ggt(vektor[i], vektor[i+1]) == 1)
            sum+=1;
        else sum = 1;

        if (sum>max_sum) {
            max_sum = sum;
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

    n_prim(number);

    std::cout << "\nGive the length of the array for b): " << '\n';
    std::cin >> number;

    for (int i = 0; i<number; i++) {
        std::cout << "Number of array: " << '\n';
        std::cin >> vektor[i];
    }

    max_relativ_prim(number, vektor);
}