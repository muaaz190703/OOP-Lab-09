#include <iostream>
#include <string>
using namespace std;

template <class T>
void printArray(T arr[], int n) {
	for (int i = 0; i < n; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
}

template <class T>
T findMax(T arr[], int n) {
	T max = arr[0];

	for (int i = 1; i < n; i++) {
		if (arr[i] > max) {
			max = arr[i];
		}
	}

	return max;
}

template <class T>
int countValue(T arr[], int n, T value) {
	int count = 0;

	for (int i = 0; i < n; i++) {
		if (arr[i] == value) {
			count++;
		}
	}

	return count;
}

template <class T>
int search(T arr[], int n, T value) {
	for (int i = 0; i < n; i++) {
		if (arr[i] == value) {
			return i;
		}
	}

	return -1;
}

int main() {
	int numbers[] = {4, 9, 2, 9, 7};
	printArray(numbers, 5);
	cout << "max: " << findMax(numbers, 5);
	cout << ", count of 9: " << countValue(numbers, 5, 9) << endl;
	cout << "\n" << endl;

	double prices[] = {31.5, 28.9, 35.2, 45.6, 98.6};
	printArray(prices, 5);
	cout << "max: " << findMax(prices, 3) << endl;
	cout << "\n" << endl;

	string names[] = {"ali", "sara", "zain", "sara" , "Abdul" , "rehman"};
	printArray(names, 5);
	cout << "max: " << findMax(names, 4);
	cout << ", Sara found at index " << search(names, 4, string("Sara")) << endl;
	cout << "\n" << endl;
	
	char letters[] = {'B', 'A', 'C', 'A', 'A'};
	printArray(letters, 5);
	cout << "count of A: " << countValue(letters, 5, 'A');
	cout << ", D found at index " << search(letters, 5, 'D') << endl;
	cout << "\n" << endl;

	return 0;
}
