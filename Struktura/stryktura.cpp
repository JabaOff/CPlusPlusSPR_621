#include <iostream>
#include <fstream>
#include <string>
using namespace std;

const string SHOP_FILE = "shopping_list.txt";
const string NUM_FILE = "numbers.txt";

// Task 1: Shopping List

void WriteShoppingList() {
    ofstream out(SHOP_FILE);

    if (!out) {
        cout << "Error: cannot open the file for writing!\n";
        return;
    }

    cout << "\nEnter 4 products:\n";
    cin.ignore();

    for (int i = 0; i < 4; i++) {
        string product;
        cout << i + 1 << ". ";
        getline(cin, product);
        out << product << "\n";
    }

    out.close();
    cout << "The list has been saved to " << SHOP_FILE << "\n";
}

void ReadShoppingList() {
    ifstream in(SHOP_FILE);

    if (!in) {
        cout << "Error: the file " << SHOP_FILE << " does not exist!\n";
        return;
    }

    string product;
    int number = 1;

    cout << "\nShopping list:\n";
    while (getline(in, product)) {
        cout << number << ". " << product << "\n";
        number++;
    }

    if (number == 1) cout << "The file is empty.\n";

    in.close();
}

// Task 2: Numbers

void WriteNumbers() {
    ofstream out(NUM_FILE);

    if (!out) {
        cout << "Error: cannot open the file for writing!\n";
        return;
    }

    cout << "\nEnter 3 favourite numbers:\n";
    for (int i = 0; i < 3; i++) {
        double number;
        cout << i + 1 << ". ";
        cin >> number;
        out << number << "\n";
    }

    out.close();
    cout << "The numbers have been saved to " << NUM_FILE << "\n";
}

void ReadNumbers() {
    ifstream in(NUM_FILE);

    if (!in) {
        cout << "Error: the file " << NUM_FILE << " does not exist!\n";
        return;
    }

    double number, sum = 0;
    int count = 0;

    cout << "\nNumbers from the file:\n";
    while (in >> number) {
        cout << number << "\n";
        sum += number;
        count++;
    }

    if (count == 0) {
        cout << "The file is empty.\n";
    }
    else {
        cout << "Amount of numbers: " << count << "\n";
        cout << "Sum = " << sum << "\n";
    }

    in.close();
}

int main() {
    int choice;
    do {
        cout << "\n========= MAIN MENU =========\n";
        cout << "1. Write shopping list to file\n";
        cout << "2. Read shopping list from file\n";
        cout << "3. Write numbers to file\n";
        cout << "4. Read numbers and calculate the sum\n";
        cout << "0. Exit\n";
        cout << "Your choice: ";
        cin >> choice;

        switch (choice) {
        case 1: WriteShoppingList(); break;
        case 2: ReadShoppingList();  break;
        case 3: WriteNumbers();      break;
        case 4: ReadNumbers();       break;
        case 0: cout << "Goodbye!\n"; break;
        default: cout << "Invalid menu item!\n";
        }
    } while (choice != 0);

    return 0;
}
