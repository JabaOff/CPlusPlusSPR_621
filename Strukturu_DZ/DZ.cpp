#include <iostream>
#include <string>
#include <cstring>

using namespace std;

/*
/* Task 3: Boiler structure

struct Boiler
{
    string firm;
    string color;
    double power;
    double volume;
    double heatingTemperature;
};

void printBoiler(const Boiler& boiler)
{
    cout << "\nBoiler:\n";
    cout << "Firm: " << boiler.firm << endl;
    cout << "Color: " << boiler.color << endl;
    cout << "Power: " << boiler.power << " kW" << endl;
    cout << "Volume: " << boiler.volume << " liters" << endl;
    cout << "Heating temperature: "
         << boiler.heatingTemperature << " C" << endl;
}
*/


// Task 4: Car structure
struct Car
{
    string color;
    string model;

    enum NumberType
    {
        NUMERIC,
        TEXT
    } numberType;

    union CarNumber
    {
        int number;
        char word[9];

        CarNumber()
        {
            number = 0;
        }
    } number;
};


void fillCar(Car& car)
{
    cout << "Enter color: ";
    getline(cin, car.color);

    cout << "Enter model: ";
    getline(cin, car.model);

    int type;

    cout << "Enter number type (1 - five-digit number, 2 - word): ";
    cin >> type;

    if (type == 1)
    {
        car.numberType = Car::NUMERIC;

        int number;

        do
        {
            cout << "Enter five-digit number: ";
            cin >> number;

            if (cin.fail() || number < 10000 || number > 99999)
            {
                cout << "Error: enter a number from 10000 to 99999.\n";

                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                number = 0;
            }
        } while (number < 10000 || number > 99999);

        car.number.number = number;
    }
    else
    {
        car.numberType = Car::TEXT;

        string word;

        do
        {
            cout << "Enter number word (maximum 8 characters): ";
            cin >> word;

            if (word.length() > 8)
            {
                cout << "Error: the word is too long.\n";
            }
        } while (word.length() > 8);

        strcpy_s(car.number.word, word.c_str());
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}


void printCar(const Car& car)
{
    cout << "Color: " << car.color << endl;
    cout << "Model: " << car.model << endl;
    cout << "Number: ";

    if (car.numberType == Car::NUMERIC)
    {
        cout << car.number.number;
    }
    else
    {
        cout << car.number.word;
    }

    cout << endl;
}


void printCars(const Car cars[], int size)
{
    cout << "\nAll cars:\n";

    for (int i = 0; i < size; i++)
    {
        cout << "\nCar " << i + 1 << ":\n";
        printCar(cars[i]);
    }
}


void editCar(Car& car)
{
    cout << "\nEditing car:\n";
    fillCar(car);
}


void findCarByNumber(const Car cars[], int size)
{
    int type;

    cout << "\nSearch by:\n";
    cout << "1 - five-digit number\n";
    cout << "2 - word\n";
    cout << "Enter type: ";
    cin >> type;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    bool found = false;

    if (type == 1)
    {
        int number;

        cout << "Enter five-digit number: ";
        cin >> number;

        for (int i = 0; i < size; i++)
        {
            if (cars[i].numberType == Car::NUMERIC &&
                cars[i].number.number == number)
            {
                cout << "\nFound car " << i + 1 << ":\n";
                printCar(cars[i]);
                found = true;
            }
        }
    }
    else
    {
        string word;

        cout << "Enter number word: ";
        cin >> word;

        for (int i = 0; i < size; i++)
        {
            if (cars[i].numberType == Car::TEXT &&
                word == cars[i].number.word)
            {
                cout << "\nFound car " << i + 1 << ":\n";
                printCar(cars[i]);
                found = true;
            }
        }
    }

    if (!found)
    {
        cout << "A car with this number was not found.\n";
    }
}


int main()
{
    const int size = 10;
    Car cars[size];

    cout << "Enter data for " << size << " cars:\n";

    for (int i = 0; i < size; i++)
    {
        cout << "\nCar " << i + 1 << ":\n";
        fillCar(cars[i]);
    }

    int choice;

    do
    {
        cout << "\nMenu:\n";
        cout << "1 - Edit car\n";
        cout << "2 - Print all cars\n";
        cout << "3 - Search car by number\n";
        cout << "0 - Exit\n";
        cout << "Enter choice: ";

        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice)
        {
        case 1:
        {
            int index;

            cout << "Enter car number (1-" << size << "): ";
            cin >> index;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            if (index >= 1 && index <= size)
            {
                editCar(cars[index - 1]);
            }
            else
            {
                cout << "Invalid car number.\n";
            }

            break;
        }

        case 2:
            printCars(cars, size);
            break;

        case 3:
            findCarByNumber(cars, size);
            break;

        case 0:
            cout << "Program finished.\n";
            break;

        default:
            cout << "Invalid menu choice.\n";
        }

    } while (choice != 0);

    return 0;
}