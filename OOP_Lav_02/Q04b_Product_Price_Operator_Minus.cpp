#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    string productName;
    double price;

public:
    Product(string productName, double price) {
        this->productName = productName;
        this->price = price;
    }

    double operator-(const Product& other) const {
        return price - other.price;
    }
};

int main() {
    Product product1("Keyboard", 45.00);
    Product product2("Mouse", 28.00);

    double difference = product1 - product2;
    cout << "Price difference: " << difference << endl;

    return 0;
}
