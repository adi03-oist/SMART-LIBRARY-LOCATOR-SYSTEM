#include <iostream>
#include <string>
#include <algorithm>
using namespace std;


string toLowerCase(string s) {
    for (int i = 0; i < s.length(); i++) {
        s[i] = tolower(s[i]);
    }
    return s;
}


void printHeader() {
    cout << "=============================================\n";
    cout << "         OIST SMART LIBRARY LOCATOR System            \n";
    cout << "=============================================\n\n";
}


void showAllBooks(string subject[], string block[], int shelf[], int N) {
    cout << "\n=============================================\n";
    cout << "                ?? ALL BOOKS LIST            \n";
    cout << "=============================================\n\n";

    for (int i = 0; i < N; i++) {
        cout << i+1 << ". " << subject[i] << "\n";
        cout << "   ? Block : " << block[i] << " Block\n";
        cout << "   ? Shelf : " << shelf[i] << "\n\n";
    }

    cout << "=============================================\n";
    cout << "           END OF BOOKS LIST                \n";
    cout << "=============================================\n\n";
}

int main() {

    const int N = 20;

    string subject[N] = {
        "Systems Simulation",
        "Computer Science",
        "Information Technology",
        "Theory of Computation",
        "Microprocessor",
        "Embedded Systems",
        "Computer Graphics",
        "Computer Networking",
        "Artificial Intelligence",
        "Machine Learning",
        "Compiler Design",
        "Cloud Computing",
        "Data Structure",
        "DBMS",
        "Programming Language",
        "OOPS",
        "Microcontroller",
        "Python Programming",
        "Java Programming",
        "Operating Systems"
    };

    string block[N] = {
        "A","A","A","A",
        "B","B",
        "C","C",
        "D","D",
        "E",
        "F",
        "G","G",
        "H","H","H",
        "J","J"
    };

    int shelf[N] = {
        1,3,7,10,
        2,5,
        4,6,
        1,3,
        8,
        4,
        12,14,
        9,11,15,
        3,6
    };

    int choice;
    do {
        printHeader();

        cout << "1. Search Book\n";
        cout << "2. Show All Books\n";
        cout << "3. Exit\n";
        cout << "---------------------------------------------\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {

            cout << "\nEnter subject name or partial keyword: ";
            string input;
            getline(cin, input);

            input = toLowerCase(input);

            bool found = false;
            int count = 1;

            cout << "\n---------------------------------------------\n";
            cout << "                 SEARCH RESULTS\n";
            cout << "---------------------------------------------\n";

            for (int i = 0; i < N; i++) {
                string temp = toLowerCase(subject[i]);

                if (temp.find(input) != string::npos) {
                    cout << "\n" << count++ << ". ?? " << subject[i] << "\n";
                    cout << "   ? Block : " << block[i] << " Block\n";
                    cout << "   ? Shelf : " << shelf[i] << "\n";
                    found = true;
                }
            }

            if (!found) {
                cout << "\n? No matching subject found.\n";
            }

            cout << "\n---------------------------------------------\n";

        } else if (choice == 2) {

            showAllBooks(subject, block, shelf, N);

        } else if (choice == 3) {
            cout << "\nExiting... Thank you for using the system!\n";
        } 
        else {
            cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 3);
    	cout << "Created By Aaditya Jain"; 
    
    

    return 0;
}
