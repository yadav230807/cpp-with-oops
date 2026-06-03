#include <iostream>
#include <vector>
using namespace std;

class Vehicle
{
private:
    int vehicleID;
    string vehicleName;
    float rentalRatePerDay;
    bool isAvailable;

public:
    // Constructor
    Vehicle(int id, string name, float rate)
    {
        vehicleID = id;
        vehicleName = name;
        rentalRatePerDay = rate; 
        isAvailable = true;
    }

    // Function to rent vehicle
    void rentVehicle()
    {
        if (isAvailable)
        {
            isAvailable = false;
            cout << vehicleName << " has been rented successfully.\n";
        }
        else
        {
            cout << vehicleName << " is currently not available.\n";
        }
    }

    // Function to return vehicle
    void returnVehicle()
    {
        isAvailable = true;
        cout << vehicleName << " has been returned successfully.\n";
    }

    // Function to calculate rental cost
    float calculateRentalCost(int days)
    {
        return rentalRatePerDay * days;
    }

    // Function to display vehicle details
    void displayVehicle()
    {
        cout << "\nVehicle ID: " << vehicleID;
        cout << "\nVehicle Name: " << vehicleName;
        cout << "\nRental Rate Per Day: Rs." << rentalRatePerDay;
        cout << "\nAvailability Status: ";

        if (isAvailable)
            cout << "Available";
        else
            cout << "Not Available";

        cout << "\n";
    }

    // Check availability
    bool availableStatus()
    {
        return isAvailable;
    }
};

int main()
{
    // Creating vehicle objects
    Vehicle v1(101, "Honda City", 2500);
    Vehicle v2(102, "Royal Enfield", 1500);
    Vehicle v3(103, "Hyundai Creta", 3000);

    cout << "===== Available Vehicles =====\n";

    if (v1.availableStatus())
        v1.displayVehicle();

    if (v2.availableStatus())
        v2.displayVehicle();

    if (v3.availableStatus())
        v3.displayVehicle();

    // Renting a vehicle
    cout << "\n===== Renting Vehicle =====\n";
    v1.rentVehicle();

    // Calculating rental cost
    int days;
    cout << "\nEnter number of rental days: ";
    cin >> days;

    cout << "Total Rental Cost: Rs."
         << v1.calculateRentalCost(days) << endl;

    // Returning vehicle
    cout << "\n===== Returning Vehicle =====\n";
    v1.returnVehicle();

    // Display all vehicles again
    cout << "\n===== Updated Vehicle Status =====\n";
    v1.displayVehicle();
    v2.displayVehicle();
    v3.displayVehicle();

    return 0;
}