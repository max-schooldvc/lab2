#include <iostream>
#include "NumberArray.h"
using namespace std;

int main() {
    int howMany; //howmany numbers
    int count;
    double val;

    //out
    cout << "How many numbers do you want to enter? ";
    cin >> howMany;

    //create object
    NumberArray numbers(howMany);
    //input numbers
    for (count = 0; count < howMany; count++) {
        cout << "Enter number " << (count + 1) << ": ";
        cin >> val;
        numbers.setCell(count, val);
    }

    //display numbers
    cout << "\n------------------------\n";
    cout << "Numbers entered:\n";
    for (count = 0; count < howMany; count++) {
        cout << "Number " << (count + 1) << ": " << numbers.getCell(count) << endl;
    }
    cout << "------------------------\n";

    //display average, highest and lowest
    cout << "Average: " << numbers.getAverage() << endl;
    cout << "Highest: " << numbers.getHighest() << endl;
    cout << "Lowest: " << numbers.getLowest() << endl;

    return 0;
}
