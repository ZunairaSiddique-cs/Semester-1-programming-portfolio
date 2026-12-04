#include <iostream>
using namespace std;
#include <string>
int main(){
/*int x = 5;
int y = 6;
 int sum = x+y ;
 int age = 22;
cout << x <<'\n';
cout << y <<'\n';
cout << sum <<'\n';
string name ="Lucy";
cout << "Hello "  << name << '\n';
cout << "You are " << age << " years old";*/


const double PI = 3.14159;

double radius = 19 ;
double circumference = 2 *PI  * radius;
cout << circumference << "cm";
 double stockvalue = 750 * 35;
 double commision = 0.02* (stockvalue);
 double totalamount = stockvalue + commision;
 cout << "The amount paid for stock alone is $" << stockvalue << endl;
 cout << "The amount of commision is $" << commision << endl;
 cout << "The total amount paid is $" << totalamount << endl;
 double item1 =15.95;
 double item2= 24.95;
 double item3= 6.95;
 double item4= 12.95;
 double item5= 3.95;
 double subtotal = item1 + item2 + item3 + item4 + item5;
 double salestax = 0.07 * subtotal;
 double total = subtotal + salestax;
cout << "The price of item 2 = $" << item2 << endl;
cout << "The price of item 1 = $" << item1 <<  endl;
cout << "The price of item 3 = $" << item3 <<  endl;
cout << "The price of item 4 = $" << item4 <<  endl;
cout << "The price of item 5 = $" << item5 << endl;
cout << "The subtotal = $" << subtotal <<  endl;
cout << "Sales tax = " << salestax <<  endl;
cout << "Total = $" << total << endl;






    return 0;
}

