#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void addContact() 
{
    string first, last, phone, email;
    
    cout << "Enter First name" << endl;
    cin >> first;
    
    cout << "Enter Last Name" << endl;
    cin >> last;
    
    cout << "Enter phone numner" << endl;
    cin >> phone;
    
    cout << "Enter email" << endl;
    cin >> email;

    ofstream file("contacts.txt", ios::app); 
    file << first << " " << last << " " << phone << " " << email << endl;
}

void showContacts() 
{
    string first, last, phone, email;
    ifstream file("contacts.txt");

    cout << "Contacts: \n";
    while (file >> first >> last >> phone >> email) 
    {
        cout << first << " " << last << " " << phone << " " << email << endl;
    }
}

void findContact() 
{
    string query, first, last, phone, email;
    
    cout << "enter first name or phone number to search: \n";
    cin >> query;

    ifstream file("contacts.txt");
    while (file >> first >> last >> phone >> email) 
    {
        if (query == first || query == phone) 
        {
            cout << "Found: " << first << " " << last << " " << phone << " " << email << endl;
        }
    }
}

int main() 
{
    int choice = 0;
    
    while (choice != 4) 
    {
        cout << "1.) Add contact" << endl;
        cout << "2.) Search contacts" << endl;
        cout << "3.) show All contacts" << endl;
        cout << "4.) exit" << endl;
        cin >> choice;

        if (choice == 1) 
            addContact();
        if (choice == 2) 
            findContact();
        if (choice == 3) 
            showContacts();
    }
    return 0;
}