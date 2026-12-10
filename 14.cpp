#include<iostream>
#include<string>
using namespace std;

class product {
private:
int productID;
string productName;
float price;
int monthlySales[12];
int totalQuantity;
float totalBill;
public:
void acceptDetails() {
cout << "Enter product id: ";
cin >> productID;
cin.ignore();
cout << "Enter product name: ";
getline(cin, productName);
cout << "Enter price per unit: ";
cin >> price;
cout << "Enter monthly sale for 12 months:\n";
totalQuantity = 0;
for (int i = 0; i < 12; i++) {
cin >> monthlySales[i];
totalQuantity += monthlySales[i];
  }
totalBill = totalQuantity * price;
  }

void displayDetails() const {
cout << "\nProduct ID: " << productID << endl;
cout << "Product name: " << productName << endl;
cout << "Price: " << price << endl;
cout << "Total quantity sold: " << totalQuantity << endl;
cout << "Total bill: " << totalBill << endl;
  }

float getTotalBill() const {
return totalBill;
  }
};

int main() {
int n;
cout << "Enter number of products: ";
cin >> n;

product products[100];
float grandTotal = 0;

for (int i = 0; i < n; i++) {
cout << "\n--- Product " << (i + 1) << " Details ---" << endl;
products[i].acceptDetails();
grandTotal += products[i].getTotalBill();
 }

cout << "\n----- All product details -----" << endl;
for (int i = 0; i < n; i++) {
products[i].displayDetails();
 }

cout << "\nGrand Total Bill: " << grandTotal << endl;
return 0;
}
