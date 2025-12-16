#include <iostream>
#include <limits>
#include <cctype>
#include "SuffixLib.h"

using namespace std;

void displayResults(long num, const string& suffix, char building){
    cout << "Your room is on the " << num << suffix << " floor of the " 
        << building << " building.\n";
}

int main() {
    char building;
    long num;
    string suffix;
    char Ucontinue='y';
    cout << "\tWelcome to the Floor Determining Program!\n\n";
    do{
        cout << "Which room are you looking for?: ";
        cin >> building;
        building = static_cast<char>(toupper(building));
        cin >> num;
        num /= 100;
        checkSuffix(num,suffix);
        displayResults(num,suffix, building);

        cout << "\nDo you have another class/office to find?: ";
        cin >> Ucontinue;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }while (tolower(Ucontinue) == 'y');
    cout << "Thank you for using the FDP!";
    return 0;
}
