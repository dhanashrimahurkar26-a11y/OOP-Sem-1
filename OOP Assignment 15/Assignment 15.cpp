#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    int choice;
    string text;
    
    cout << "1. Create file" << endl;
    cout << "2. Update file" << endl;
    cout << "3. Read file" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1) {
        ofstream file("sample.txt");

        cout << "Enter text: ";
        cin.ignore();
        getline(cin, text);

        file << text;
        file.close();

        cout << "Text saved successfully.";

    }
    else if (choice == 2) {
        ofstream file("sample.txt", ios::app);

        cout << "Enter text: ";
        cin.ignore();
        getline(cin, text);

        file << endl << text;
        file.close();

        cout << "Text updated successfully.";

    }
    else if (choice == 3) {
        ifstream file("sample.txt");

        if (!file) {
            cout << "File not found.";
        }
        else {
            cout << "File contents:" << endl;

            while (getline(file, text)) {
                cout << text << endl;
            }

            file.close();
        }

    }
    else {
        cout << "Invalid choice.";
    }

    return 0;
}
