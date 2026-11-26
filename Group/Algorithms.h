
#ifndef ALGORITHMS_H
#define ALGORITHMS_H

#include <iostream>
#include "DynamicArray.h"
using namespace std;

template <typename T>
void printAll(DynamicArray<T>& arr) {
	for (int i = 0; i < arr.size(); i++) {
		cout << i + 1 << ". " << arr[i] << endl;
	}
}

template <typename T>
int findIndex(DynamicArray<T>& arr, T value) {
	for (int i = 0; i < arr.size(); i++) {
		if (arr[i] == value) {
			return i;
		}
	}

	return -1;
}

template <typename T>
void sortAscending(DynamicArray<T>& arr) {
	for (int i = 0; i < arr.size(); i++) {
		for (int j = 0; j < arr.size() - i - 1; j++) {
			if (arr[j] > arr[j + 1]) {
				T temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
}

template <typename T>
T maxItem(DynamicArray<T>& arr) {
	if (arr.isEmpty()) {
		return T();
	}

	T maximum = arr[0];

	for (int i = 1; i < arr.size(); i++) {
		if (arr[i] > maximum) {
			maximum = arr[i];
		}
	}

	return maximum;
}

#endif
