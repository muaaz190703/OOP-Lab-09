#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "How many students? ";
    cin >> n;

    int* marks = new int[n];
    int highest = 0;

    for (int i = 0; i < n; i++) {
		cout << "Enter " << i+1 << " mark: ";
		cin >> marks[i];
		
		if(i==0 || marks[i]>highest) {
			highest = marks[i];
		}
    } 
    int total = 0;
    double average;
    

    for (int i = 0; i < n; i++) {
        cout << "Student " << i + 1 << ": " << marks[i] << endl;
        total = total + marks[i];
    }
    average = total / n;

    cout << "Average: " << average << endl;
    
	cout << "Above Average: ";
    for (int i = 0; i < n; i++) {
    	if(i==0 || marks[i] > average) {
			cout << marks[i] <<" ";
		}
	}
	
    delete[] marks;
    marks = nullptr;

    return 0;
}