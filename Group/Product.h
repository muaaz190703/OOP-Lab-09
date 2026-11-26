
#ifndef PRODUCT_H
#define PRODUCT_H

#include <iostream>
#include <string>
using namespace std;

class Product {
	private:
		string name;
		double price;
		int quantity;

	public:
		Product(string n = "", double p = 0, int q = 0) {
			name = n;
			price = p;
			quantity = q;
		}

		string getName() {
			return name;
		}

		double getPrice() {
			return price;
		}

		int getQuantity() {
			return quantity;
		}

		double stockValue() {
			return price * quantity;
		}

		bool operator<(Product p) {
			return price < p.price;
		}

		bool operator>(Product p) {
			return price > p.price;
		}

		bool operator==(Product p) {
			return name == p.name;
		}

		friend ostream& operator<<(ostream& out, Product p) {
			out << p.name << " | rs. " << p.price;
			out << " | qty " << p.quantity;
			return out;
		}
};

#endif
