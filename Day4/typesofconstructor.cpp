#include <iostream>
#include <string>
using namespace std;


class Library
{
private:
    string member_id;
    string books[50];
    int copies[50];
    int memberCount = 0;
    int totalBooks;
    int no_of_books_borrowed;
    string books_borrowed[10];


public:
    string name;
    string email;
    string phone;
    string address;


    // Constructor for Library Class
    // Default Constructor
    Library()
    {
        member_id = "LIB-000";
        name = "N/A",
        email = "N/A";
        phone = "N/A";
        address = "N/A";
        totalBooks = 0;
        no_of_books_borrowed = 0;
    }


    // Parameterized Constructor
    Library(string Name, string Email, string Phone, string Address)
    {
        name = Name;
        email = Email;
        phone = Phone;
        address = Address;
    }


    void newMembership(string memberName, string memberPhone, string memberAddress)
    {
        name = memberName;
        phone = memberPhone;
        address = memberAddress;
        memberCount++;
        if (memberCount < 10)
        {
            member_id = "LIB-00" + to_string(memberCount);
        }
        else
        {
            member_id = "LIB-0" + to_string(memberCount);
        }
        cout << "New membership created successfully!\n";
        cout << "Member Details are as follows:\n";
        cout << "-------------------\n";
        cout << "Membership ID: " << member_id << endl;
        cout << "Name: " << name << endl;
        cout << "Email: " << email << endl;
        cout << "Phone: " << phone << endl;
        cout << "Address: " << address << endl;
    }


    bool checkMembership()
    {
        string memberId;
        cout << "Enter your Membership ID: ";
        cin >> memberId;
        if (member_id == memberId)
        {
            cout << "Membership verified successfully!" << endl;
            return true;
        }
        else {
            return false;
        }
    }


    void addBook(string book, int no_of_copies)
    {
        books[totalBooks] = book;
        copies[totalBooks] = no_of_copies;
        totalBooks++;
        cout << book << " Book added successfully!\n";
    }


    void listBooks()
    {
        cout << "\nAvailable Books:\n";
        cout << "-------------------\n";
        if (totalBooks == 0)
        {
            cout << "No Books available now.\n";
            return;
        }


        for (int i = 0; i < totalBooks; i++)
        {
            cout << i + 1 << ". " << books[i] << " (Copies: " << copies[i] << ")\n";
        }
    }


    void borrowBook(string book)
    {
        if (checkMembership())
        {
            for (int i = 0; i < totalBooks; i++)
            {
                if (books[i] == book)
                {
                    if (copies[i] > 0)
                    {
                        copies[i]--;


                        books_borrowed[no_of_books_borrowed++] = book;


                        cout << book << " Book borrowed successfully!\n";
                        return;
                    }
                    else
                    {
                        cout << "No copies available.\n";
                        return;
                    }
                }
            }
            cout << "Book Not Available!\n";
        } else {
            cout << "Membership not found, Please make a new membership!" << endl;
        }
    }


    void returnBook(string book)
    {
        bool found = false;


        if (checkMembership())
        {


            for (int i = 0; i < no_of_books_borrowed; i++)
            {
                if (books_borrowed[i] == book)
                {
                    for (int j = i; j < no_of_books_borrowed - 1; j++)
                    {
                        books_borrowed[j] = books_borrowed[j + 1];
                    }
                    no_of_books_borrowed--;
                    found = true;
                    break;
                }
            }


            if (!found)
            {
                cout << "This book was not borrowed.\n";
                return;
            }


            for (int i = 0; i < totalBooks; i++)
            {
                if (books[i] == book)
                {
                    copies[i]++;
                    break;
                }
            }
            cout << book << " returned successfully.\n";
        } else {
            cout << "Membership not found, Please make a new membership!" << endl;
        }
    }


    void showBorrowedBooks()
    {
        if (checkMembership())
        {
            cout << "\nBorrowed Books:\n";
            cout << "------------------\n";


            if (no_of_books_borrowed == 0)
            {
                cout << "No books borrowed.\n";
                return;
            }


            for (int i = 0; i < no_of_books_borrowed; i++)
            {
                cout << i + 1 << ". " << books_borrowed[i] << endl;
            }
        } else {
            cout << "Membership not found, Please make a new membership!" << endl;
        }
    }


    void displayMemberInfo()
    {
        if(checkMembership()) {
            cout << "\nMember Details:\n";
            cout << "------------------\n";
            cout << "Membership ID: " << member_id << endl;
            cout << "Name: " << name << endl;
            cout << "Email: " << email << endl;
            cout << "Phone: " << phone << endl;
            cout << "Address: " << address << endl;
            cout << "No of Books Borrowed: " << no_of_books_borrowed << endl;
            showBorrowedBooks();
        } else {
            cout << "Membership not found, Please make a new membership!" << endl;
        }
    }
};


int main()
{
    Library member1;


    member1.newMembership("Yashwanth Yadav Giri", "yashwanth@gmail.com", "9856235123");


    member1.addBook("C Programming Basics", 6);
    member1.addBook("C++ Programming with OOPs", 5);
    member1.addBook("Java Programming", 5);
    member1.addBook("Python Programming", 4);


    member1.listBooks();


    member1.borrowBook("C Programming Basics");
    member1.borrowBook("C++ Programming with OOPs");


    member1.showBorrowedBooks();
   
    member1.listBooks();
   
    member1.returnBook("C Programming Basics");  
 
    member1.showBorrowedBooks();


    member1.listBooks();


    member1.displayMemberInfo();
}



