#include <iostream>
using namespace std;

class IntList {
	private:
		int capacity = 2;
		int count = 0;
		int* data;

		void grow() {
			int old = capacity;
			int* bigger = new int[capacity * 2];

			for (int i = 0; i < count; i++) {
				bigger[i] = data[i];
			}

			delete[] data;
			data = bigger;
			capacity = capacity * 2;

			cout << "Resizing: " << old << " -> " << capacity << endl;
		}

	public:
		IntList() {
			data = new int[capacity];
		}

		~IntList() {
			delete[] data;
			cout << "IntList memory freed" << endl;
		}

		void add(int value) {
			if (count == capacity) {
				grow();
			}

			data[count] = value;
			count++;
		}

		int get(int index) {
			if (index < 0 || index >= count) {
				cout << "Invalid index " << index << endl;
				return -1;
			}

			return data[index];
		}

		int size() {
			return count;
		}

		void print() {
			cout << "List (" << count << "/" << capacity << "): ";

			for (int i = 0; i < count; i++) {
				cout << data[i] << " ";
			}

			cout << endl;
		}
};

int main() {
	IntList list;

	list.add(10);
	list.add(20);
	list.add(30);
	list.add(40);
	list.add(50);
	list.add(60);

	list.print();

	cout << "Item at 3: " << list.get(3) << endl;

	cout << "Item at 10: " << list.get(10) << endl;

	cout << "Size: " << list.size() << endl;

	return 0;
}
