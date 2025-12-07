#include <iostream>
using namespace std;

int main() {
    int choice, qty;
    float total = 0;

    cout << "\n====== Simple E-Commerce System ======\n";
    cout << "1. Mobile - Rs.15000\n";
    cout << "2. Laptop - Rs.45000\n";
    cout << "3. Headphones - Rs.1500\n";
    cout << "4. Smart Watch - Rs.3000\n";
    cout << "5. Exit & Generate Bill\n";

    do {
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter quantity: ";
                cin >> qty;
                total += qty * 15000;
                break;

            case 2:
                cout << "Enter quantity: ";
                cin >> qty;
                total += qty * 45000;
                break;

            case 3:
                cout << "Enter quantity: ";
                cin >> qty;
                total += qty * 1500;
                break;

            case 4:
                cout << "Enter quantity: ";
                cin >> qty;
                total += qty * 3000;
                break;

            case 5:
                cout << "\nGenerating Bill...\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 5);

    cout << "\n==============================\n";
    cout << " Total Amount: Rs." << total << endl;
    cout << "==============================\n";
    cout << "Thank you for shopping!\n";

    return 0;
}