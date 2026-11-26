#include <iostream>
#include "Product.h"
#include "Algorithms.h"
using namespace std;

int main() {
    Product p1("pen", 50, 100);
    Product p2("bag", 900, 10);
    cout << p1 << endl;
    cout << p2 << endl;
    cout << "pen < bag (by price)? " << (p1 < p2) << endl;
    cout << "pen == pen (by name)? " << (p1 == Product("pen")) << endl;
    DynamicArray<int> numbers;

    numbers.add(30);
    numbers.add(10);
    numbers.add(20);

    sortAscending(numbers);

    printAll(numbers);

    cout << "max: " << maxItem(numbers);
    cout << ", index of 20: " << findIndex(numbers, 20) << endl;

    return 0;
}