#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

int maxNumber(int number_a, int number_b) {
    return (number_a > number_b) ? number_a : number_b;
}

int main() {
    std::cout << "The greater number is: " << maxNumber(5, 9) << "\n";
    std::cout << "The greater number is: " << maxNumber(8, 34) << "\n";
}
