#include <iostream>
#include <string>
#include <iomanip>

class Consumer {
private:
    std::string consumerID;
    std::string consumerName;
    double unitsConsumed;
    double totalBill;

public:
    Consumer(std::string id, std::string name, double units) {
        consumerID = id;
        consumerName = name;
        unitsConsumed = units;
        totalBill = 0.0;
    }

    void calculateBill() {
        if (unitsConsumed <= 100) {
            totalBill = unitsConsumed * 5;
        } 
        else if (unitsConsumed <= 200) {
            // First 100 units at ₹5 + remaining units at ₹7
            totalBill = (100 * 5) + ((unitsConsumed - 100) * 7);
        } 
        else {
            // First 100 at ₹5 + next 100 at ₹7 + remaining units at ₹10
            totalBill = (100 * 5) + (100 * 7) + ((unitsConsumed - 200) * 10);
        }
    }


    void displayConsumerDetails() {
    
        std::cout << "      ELECTRICITY BILL        " << std::endl;

        std::cout << "Consumer ID   : " << consumerID << std::endl;
        std::cout << "Consumer Name : " << consumerName << std::endl;
        std::cout << "Units Consumed: " << unitsConsumed << std::endl;
        
        // Fixed format to show currency up to 2 decimal places
        std::cout << std::fixed << std::setprecision(2);
        std::cout << "Total Bill    : " << "Rs. " << totalBill << std::endl;

    }
};

int main() {
    std::string id, name;
    double units;

    std::cout << "Enter Consumer Details:" << std::endl;
    std::cout << "Enter Consumer ID: ";
    std::getline(std::cin, id); 
    std::cout << "Enter Consumer Name: ";
    std::getline(std::cin, name);
    std::cout << "Enter Units Consumed: ";
    std::cin >> units;

    Consumer consumer1(id, name, units);


    consumer1.calculateBill();
    consumer1.displayConsumerDetails();

    return 0;
}