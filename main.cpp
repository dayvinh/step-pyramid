/** -----------------------------------------------------------------------
 * Program Name: Project 0 - Step Pyramid
 * Program Description: This program creates original ASCII art or an ASCII step
 * pyramid based on the user's input. The user can choose the number of step
 * pyramid levels.
 * @author Davin Nguyen
 * @Date September 24 2025
 *     - - - - -
 *   /\           \
 *  /  \           \
 * /    \           \
 *        - - - - -
 * \    /          /
 *  \  /          /
 *   \/          /
 *    - - - - -
 * ------------------------------------------------------------------------ */

#include <iomanip>
#include <iostream>


using namespace std;

void spaceCreator() {
    for (int i = 0; i < 12; ++i) {
        cout << setw(i);
    }
}

int main() {
    // The menu output. Don't modify this, so that it outputs exactly as
    // expected
    cout << "Program 0: Step Pyramids" << endl;
    cout << "Which option would you like?" << endl;
    cout << "  1. Display original graphic" << endl;
    cout << "  2. Display Step Pyramid" << endl;
    cout << "Your choice: ";

    int choice;
    cin >> choice;

    // prints original art when user inputs 1 for choice//
    if (choice == 1) {
        cout << setw(4);
        for (int j = 0; j < 5; ++j) {
            cout << '-' << " ";
        }
        cout << endl;
        cout << setw(3) << '/' << "\\";
        spaceCreator();
        cout << "\\" << endl;
        cout << setw(2) << '/' << "  \\";
        spaceCreator();
        cout << "    \\" << endl;
        cout << '/' << "    \\";
        spaceCreator();
        cout << "\\" << endl;
        cout << setw(8);
        for (int j = 0; j < 5; ++j) {
            cout << '-' << " ";
        }
        cout << endl;
        cout << setw(1) << '\\' << setw(5) << '/' << setw(11) << '/' << endl;
        cout << setw(2) << '\\' << setw(3) << '/';
        spaceCreator();
        cout << '/' << endl;
        cout << setw(3) << '\\' << setw(1) << '/';
        spaceCreator();
        cout << '/' << endl;
        cout << setw(4);
        for (int j = 0; j < 5; ++j) {
            cout << '-' << " ";
        }
    }
    // The prompt for entering the number of levels, if the user chooses a step
    // pyramid
    if (choice == 2) {
        cout << "How many levels should be in the step pyramid? " << endl;
        int levels;
        cin >> levels;

        // prints only the temple when user inputs 0 for levels//
        if (levels == 0) {
            cout << "   _______" << endl;
            cout << "  |_______|" << endl;
            cout << "  |  ___  |" << endl;
            cout << "__|__[_]__|__" << endl;
        }
        // for loop that loops based on the number of levels//
        for (int i = 1; i <= levels; ++i) {
            int spacesBefore = (levels - i) * 6 + 3;
            int spacesAfter = i * 6 + 2;

            // prints the temple centered and at the top of the pyramid//
            if (i == 1) {
                int templeSpace = spacesBefore + spacesAfter + 2;
                cout << setw(templeSpace - 1);
                cout << "_______" << endl;
                cout << setw(templeSpace);
                cout << "|_______|" << endl;
                cout << setw(templeSpace);
                cout << "|  ___  |" << endl;
                cout << setw(templeSpace + 2);
                cout << "__|__[_]__|__" << endl;
            } else {
                // prints the first line of each level//
                cout << setw(spacesBefore) << '+';
                cout << setfill('+') << setw(spacesAfter) << "|===|";
                cout << setw(spacesAfter - 4) << '+' << endl;
            }

            // prints the second line of each level//
            cout << setfill(' ') << setw(spacesBefore - 1) << '/';
            cout << setw(spacesAfter + 1) << "|===|";
            cout << setw(spacesAfter - 3) << '\\' << endl;

            // prints the third line of each level//
            cout << setw(spacesBefore - 2) << '/';
            cout << setw(spacesAfter + 2) << "|===|";
            cout << setw(spacesAfter - 2) << '\\' << endl;
        }
    }
}
