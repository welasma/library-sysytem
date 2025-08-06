#include <iostream>
#include <string>
using namespace std;

void borrowBook() {
    int type;
    cout << "Please enter the type of book you want to borrow " << endl;
    cout << "1 for Fiction" << endl;
    cout << "2 for Non-Fiction: " << endl;
    cin >> type;
    if (type == 1) {
        cout << "You selected a Fiction book." << endl;
        cout << "Please select a genre: " << endl;
        cout << "1. Mystery" << endl;
        cout << "2. Science Fiction" << endl;
        cout << "3. Fantasy" << endl;
        cout << "4. Romance" << endl;
        int x;
        cin >> x; // <-- Get user input!
        switch (x) {
            case 1:
                cout << "You selected Mystery." << endl;
                break;
            case 2:
                cout << "You selected Science Fiction." << endl;
                break;
            case 3:
                cout << "You selected Fantasy." << endl;
                break;
            case 4:
                cout << "You selected Romance." << endl;
                break;
            default:
                cout << "Invalid choice you entered the wrong character." << endl;
                break;
        }
    } else if (type == 2) {
        cout << "You selected a Non-Fiction book." << endl;
        // You can add more options here for Non-Fiction genres/books
    } else {
        cout << "Invalid book type selected." << endl;
    }
}

void returnBook() {
    cout << "You chose to return a book." << endl;
    int y;
    cout << "Please select the genre of the book you are returning: " << endl;
       switch (y) {
            case 1:
                cout << "You selected Mystery." << endl;
                
                break;
            case 2:
                cout << "You selected Science Fiction." << endl;
                break;
            case 3:
                cout << "You selected Fantasy." << endl;
                break;
            case 4:
                cout << "You selected Romance." << endl;
                break;
            default:
                cout << "Invalid choice you entered the wrong character." << endl;
                break;
}
}

void searchBook() {
    cout << "You chose to search for a book." << endl;
    // Add search logic here
}

int main() {
    cout << "welcome to the library system" << endl;
    cout << "please enter your name: ";
    string name;
    cin >> name;
    cout << "hello " << name << ", how can I assist you today?" << endl;
    cout << "1. Borrow a book" << endl;
    cout << "2. Return a book" << endl;
    cout << "3. Search for a book" << endl;
    cout << "4. Exit" << endl;
    int choice;
    cout << "Please enter your choice (1-4): ";
    cin >> choice;
    switch (choice) {
        case 1:
            borrowBook();
            break;
        case 2:
            returnBook();
            break;
        case 3:
            searchBook();
            break;
        case 4:
            cout << "Exiting the library system. Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice. Please try again." << endl;
    }
    return 0;
} 