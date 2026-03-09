#include <iostream>
#include <string>
using namespace std;

struct Book
{
    int id;
    char title[50];
    double price;
};

int main()
{
    Book book1;

    cout << "Enter Book ID: ";
    cin >> book1.id;

    cin.ignore();
    cout << "Enter Book Title: ";
    cin.getline(book1.title, 50);

    cout << "Enter Book Price: ";
    cin >> book1.price;

    cout << "Book ID: " << book1.id << endl << "Book Title: " << book1.title << endl << "Book Price: " << book1.price;

    return 0;
}

