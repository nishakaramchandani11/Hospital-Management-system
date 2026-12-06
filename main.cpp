#include <iostream>
#include <fstream>
#include <string>
#include <limits>
using namespace std;

class Linen {
private:
    string category;
    string wardName;
    int availableSets;
    int laundrySets;

    const int parLevel;

    static int totalLaundry;

public:
    Linen(string cat, string ward, int stock, int par)
        : category(cat), wardName(ward),
          availableSets(stock), laundrySets(0),
          parLevel(par) {
    }

    // Send linen to laundry
    void sendToLaundry(int quantity) {
        if (quantity <= 0) {
            cout << "Enter a valid quantity!\n";
            return;
        }

        if (quantity > availableSets) {
            cout << "Insufficient available stock!\n";
            return;
        }

        availableSets -= quantity;
        laundrySets += quantity;
        totalLaundry += quantity;

        ofstream file("movement.txt", ios::app);

        if (file.is_open()) {
            file << "Ward: " << wardName
                 << " | Category: " << category
                 << " | Sent: " << quantity << endl;
            file.close();
        }

        cout << "Linen sent to laundry successfully!\n";
    }
    void receiveFromLaundry(int quantity) {
        if (quantity <= 0 || quantity > laundrySets) {
            cout << "Invalid quantity!\n";
            return;
        }

        availableSets += quantity;
        laundrySets -= quantity;
        totalLaundry -= quantity;

        ofstream file("movement.txt", ios::app);

        if (file.is_open()) {
            file << "Ward: " << wardName
                 << " | Category: " << category
                 << " | Received: " << quantity << endl;
            file.close();
        }

        cout << "Linen received successfully!\n";
    }

    
    void showStock() const {
        cout << "\nWard: " << wardName;
        cout << "\nCategory: " << category;
        cout << "\nAvailable Sets: " << availableSets;
        cout << "\nSets in Laundry: " << laundrySets;
        cout << "\nMinimum Par Level: " << parLevel;

        if (availableSets < parLevel) {
            cout << "\nSTATUS: BELOW PAR LEVEL!";
        } else {
            cout << "\nSTATUS: Stock sufficient";
        }

        cout << "\n-----------------------------\n";
    }

    
    bool isBelowPar() const {
        return availableSets < parLevel;
    }

    
    static void showTotalLaundry() {
        cout << "\nTotal Sets Currently in Laundry: "
             << totalLaundry << endl;
    }
};
int Linen::totalLaundry = 0;



class Ward {
public:

    static void showBelowParReport(
        const Linen linen[], int size) {

        bool found = false;

        cout << "\n===== BELOW PAR REPORT =====\n";

        for (int i = 0; i < size; i++) {
            if (linen[i].isBelowPar()) {
                linen[i].showStock();
                found = true;
            }
        }

        if (!found) {
            cout << "No ward is below par level.\n";
        }
    }
};


// LaundryDesk Class
class LaundryDesk {
public:

    static void showMenu() {
        cout << "\n===== HOSPITAL LINEN TRACKER =====";
        cout << "\n1. Send Linen to Laundry";
        cout << "\n2. Receive Linen from Laundry";
        cout << "\n3. Display All Stock Reports";
        cout << "\n4. Display Total Laundry Stock";
        cout << "\n5. Display Below-Par Report";
        cout << "\n6. Exit";
        cout << "\nEnter your choice: ";
    }
};


// Main Function
int main() {

    // Array of Linen Objects
    Linen linen[4] = {
        Linen("Bedsheet", "General Ward", 100, 50),
        Linen("Bedsheet", "ICU Ward", 40, 30),
        Linen("Towel", "General Ward", 60, 25),
        Linen("Pillow Cover", "ICU Ward", 20, 15)
    };

    int choice, index, quantity;
    const int SIZE = 4;

    do {
        LaundryDesk::showMenu();

        if (!(cin >> choice)) {
            cout << "Invalid input! Enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {

        case 1:
            cout << "\nSelect Linen Object (0-3): ";
            cin >> index;

            if (index < 0 || index >= SIZE) {
                cout << "Invalid selection!\n";
                break;
            }

            cout << "Enter quantity to send: ";
            cin >> quantity;

            linen[index].sendToLaundry(quantity);
            break;

        case 2:
            cout << "\nSelect Linen Object (0-3): ";
            cin >> index;

            if (index < 0 || index >= SIZE) {
                cout << "Invalid selection!\n";
                break;
            }

            cout << "Enter quantity to receive: ";
            cin >> quantity;

            linen[index].receiveFromLaundry(quantity);
            break;

        case 3:
            cout << "\n===== ALL STOCK REPORTS =====\n";

            for (int i = 0; i < SIZE; i++) {
                linen[i].showStock();
            }
            break;

        case 4:
            Linen::showTotalLaundry();
            break;

        case 5:
            Ward::showBelowParReport(linen, SIZE);
            break;

        case 6:
            cout << "\nThank you for using the system!\n";
            break;

        default:
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 6);

    return 0;
}
