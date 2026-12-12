#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class Inventory {
private:
    string productName;
    int availableQuantity;

public:
    Inventory(string productName, int availableQuantity) {
        this->productName = productName;
        this->availableQuantity = availableQuantity;
    }

    void purchase(int quantity) {
        if (quantity <= 0) {
            throw invalid_argument("Purchase quantity must be positive.");
        }

        if (quantity > availableQuantity) {
            throw runtime_error("There is not enough stock.");
        }

        availableQuantity -= quantity;
        cout << "Purchased " << quantity << " of " << productName
             << ". Remaining stock: " << availableQuantity << endl;
    }
};

void tryPurchase(Inventory& inventory, int quantity) {
    try {
        inventory.purchase(quantity);
    } catch (const invalid_argument& error) {
        cout << "Invalid purchase: " << error.what() << endl;
    } catch (const runtime_error& error) {
        cout << "Purchase failed: " << error.what() << endl;
    }
}

int main() {
    Inventory inventory("Notebook", 12);

    tryPurchase(inventory, 4);
    tryPurchase(inventory, 0);
    tryPurchase(inventory, 20);

    return 0;
}
