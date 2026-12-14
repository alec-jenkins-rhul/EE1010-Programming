
// User input
#include <iostream>
using namespace std;
int main () {
 int number_1; //Declare a variable to store user's number
 int number_2;
 cout << "Choose a number: ";
 cin >> number_1;
 cout << "Choose a second number: ";
 cin >> number_2;
 cout << "The first number is: " << number_1 << "\n" << "The second number is: " << number_2 <<"\n";
 cout << "Sum: " << number_1+number_2 << "\n" << "Difference: " <<number_1-number_2 << "\n" << "Product: " << number_1*number_2 << "\n";
}
