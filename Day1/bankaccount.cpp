#include <iostream>
#include <string.h>
#include <random>
using namespace std;

class BankAccount
{
private:
    int ac_no;
    float balance;

public:
    string name;
    string email_id;
    long phone;
    string bank;
    string branch;
    void creatAccount(string custName, string email, long mobile)
    {
        random_device rd;
        mt19937 gen(rd());
        uniform_int_distribution<> uniform(111111, 999999);
        ac_no = uniform(gen);
        name = custName;
        email_id = email;
        phone = mobile;
        bank = "SBI";
        branch = "Kanakapura Road";
        cout << "account created successfully in " << branch << " branch\n";
        cout << "your account details as follows: " << ac_no << "\n";
        cout << "Name: " << name << "\nEmail ID: " << email_id << "\nPhone: " << phone << "\nBank: " << bank << "\nBranch: " << branch << endl;
    }
    int askaccountDeatails()
    {
        int acNum;
        string pass;
        cout << "enter your A/C number :";
        cin >> acNum;
        cout << "enter your password :";
        cin >> pass;
        if (acNum == ac_no && pass == "1234")
        {
            cout << "your account details verified successfully!\n"
                 << endl;
            return true;
        }
        else
        {
            cout << "invalid details! please check your account details and try again.\n";
            return false;
        }
    }
    void deposit()
    {
        float money;
        if (askaccountDeatails())
        {
            cout << "enter the amount you want to deposit: ";
            cin >> money;
            balance += money;
            cout << "Rs." << money << " has been deposited successfully to " << ac_no << endl;
        }
        else
        {
            cout << "transaction failed! please check your account details and try again.\n";
        }
    }
    void withdraw()
    {
        float money;
        if (askaccountDeatails())
        {
            cout << "enter the amount you want to withdraw: ";
            cin >> money;
            balance -= money;
            cout << "Rs." << money << " has been withdrawn successfully from " << ac_no << endl;
        }
        else
        {
            cout << "transaction failed! please check your account details and try again.\n";
        }
    }
        void checkbalance()
        {
            askaccountDeatails();
            if (true)
            {
                cout << "your current balance is: Rs." << balance << endl;
            }
            else
            {
                cout << "transaction failed! please check your account details and try again.\n";
            }
        }
    };
    int main()
    {
        BankAccount acc1;
        acc1.creatAccount("Yashwanth", "yashwanth@example.com", 1234567890);
        acc1.deposit();
        acc1.withdraw();
        acc1.checkbalance();
        acc1.withdraw();
        acc1.checkbalance();
    }