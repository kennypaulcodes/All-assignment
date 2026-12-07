#include <iostream>
using namespace std;

// ASSIGNMENT 1: EVEN AND ODD NUMBER
void evenOdd()
{
int number;

cout << "Enter a number: ";
cin >> number;

if (number % 2 == 0)
    cout << number << " is an Even Number." << endl;
else
    cout << number << " is an Odd Number." << endl;

}

// ASSIGNMENT 2: CELSIUS TO FAHRENHEIT
void celsiusToFahrenheit()
{
double celsius, fahrenheit;

cout << "Enter temperature in Celsius: ";
cin >> celsius;

fahrenheit = (celsius * 9.0 / 5.0) + 32;

cout << "Temperature in Fahrenheit: " << fahrenheit << endl;

}

// ASSIGNMENT 3: PRIME NUMBER
void primeNumber()
{
int number;
bool isPrime = true;

cout << "Enter a number: ";
cin >> number;

if (number <= 1)
    isPrime = false;
else
{
    for (int i = 2; i <= number / 2; i++)
    {
        if (number % i == 0)
        {
            isPrime = false;
            break;
        }
    }
}

if (isPrime)
    cout << number << " is a Prime Number." << endl;
else
    cout << number << " is Not a Prime Number." << endl;

}

// MAIN FUNCTION
int main()
{
int choice;

cout << "===== ALL ASSIGNMENTS =====" << endl;
cout << "1. Even and Odd Number" << endl;
cout << "2. Celsius to Fahrenheit" << endl;
cout << "3. Prime Number" << endl;

cout << "Select an assignment (1-3): ";
cin >> choice;

switch (choice)
{
    case 1:
        evenOdd();
        break;

    case 2:
        celsiusToFahrenheit();
        break;

    case 3:
        primeNumber();
        break;

    default:
        cout << "Invalid choice!" << endl;
}

return 0;

}
