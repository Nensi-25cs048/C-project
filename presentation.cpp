#include <iostream>
#include <locale>
using namespace std;

class Item {
public:
    int id;
    string name;
    string category;
    float price;
    int qty;

    void addItem() {
        cout << "\nEnter Item ID: ";
        cin >> id;
        cout << "Enter Item Name: ";
        cin >> name;
        cout << "Enter Category (Fruit/Dairy/Other): ";
        cin >> category;
        cout << "Enter Price: ";
        cin >> price;
        cout << "Enter Quantity: ";
        cin >> qty;
    }

    float total() {
        return price * qty;
    }

   
    float getDiscount() {
        float amount = total();

        if (category == "Fruit" || category == "fruit")
            return 0.15 * amount;

        else if (category == "Dairy" || category == "dairy")
            return 0.10 * amount;

        else
            return 0;
    }

    void display() {
        cout << id << "\t  " << name << "\t  " << category << "\t  "<< 
        price << "\t  " << qty << "\t  " << total() << "\t  " << getDiscount() << endl;
       
             
            
    }
};

int main() 
{
    Item items[10];
    int count = 0;
    int choice;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Add Item\n";
        cout << "2. Show Bill\n";
        cout << "3. Exit\n";
        cout << "Enter choice: \n";

        cin >> choice;

        if (choice == 1) 
        {
            items[count].addItem();
            count++;
        }

        else if (choice == 2) {
            float subtotal = 0;
            float totalDiscount = 0;

            cout << "\n====== BILL ======\n";
            cout << "ID\tName\tCategory\tPrice\tQty\tTotal\tDiscount\n";
            cout << "--------------------------------------------------------------\n";

            for (int i = 0; i < count; i++) {
                items[i].display();
                subtotal += items[i].total();
                totalDiscount += items[i].getDiscount();
            }

            float gst = 0.05 * (subtotal - totalDiscount);
            float finalAmount = subtotal - totalDiscount + gst;

            cout << "--------------------------------------------------------------\n";
            cout << "Subtotal: " << subtotal << endl;
            cout << "Total Discount: -" << totalDiscount << endl;
            cout << "GST (5%): +" << gst << endl;
            cout << "Final Amount: " << finalAmount << endl;
        }

    }  while (choice != 3);
       
    cout << "Thank you for shopping !!!";
    return 0;
}