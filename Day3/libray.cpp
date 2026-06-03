#include <iostream>
#include <string>
#include <iomanip> // For formatting the price output

class Book {
private:
    // Private data members (Encapsulation)
    int bookID;
    std::string bookName;
    std::string authorName;
    double price;

public:
    // Parameterized Constructor
    Book(int id, std::string name, std::string author, double pr) {
        bookID = id;
        bookName = name;
        authorName = author;
        price = pr;
    }

    
    int getBookID() const { return bookID; }
    std::string getBookName() const { return bookName; }
    std::string getAuthorName() const { return authorName; }
    double getPrice() const { return price; }


    void setBookID(int id) { bookID = id; }
    void setBookName(std::string name) { bookName = name; }
    void setAuthorName(std::string author) { authorName = author; }
    void setPrice(double pr) { price = pr; }

    
    void displayDetails() const {
        std::cout << "Book ID    : " << bookID << "\n";
        std::cout << "Book Name  : " << bookName << "\n";
        std::cout << "Author     : " << authorName << "\n";
        // Formats price to always show 2 decimal places
        std::cout << "Price      : Rs" << std::fixed << std::setprecision(2) << price << "\n";

    }
};

// --- Execution Example ---
int main() {
    
    Book myBook(101, "twisted kingdom", "Rina kent", 130);

   
    std::cout << "Initial Book Information:\n";
    myBook.displayDetails();

    return 0;
}