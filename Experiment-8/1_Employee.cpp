#include <iostream>
using namespace std;

// Define structure Employee having data members: emp no, name, address,
// dept and salary. WAP to read and display information of a employee.

struct Employee{
    int emp_no;
    int salary;
    string name;
    string dept;
    string address;
};

int main(){

    Employee e1;
    cout << "Enter Employee number: ";
    cin >> e1.emp_no;
    
    cout << "Enter salary: ";
    cin >> e1.salary;
    
    cin.ignore(); //Had to add this after getting many errors, learned this on stack overflow.

    cout << "Enter name: ";
    getline(cin,e1.name);

    cout << "Enter department: ";
    getline(cin,e1.dept);

    cout << "Enter address: ";
    getline(cin, e1.address);

    cout << endl << "Employee number is: " << e1.emp_no;
    cout << endl << "Name is: " << e1.name;
    cout << endl << "Address is: " << e1.address;
    cout << endl << "Depearment is: " << e1.dept;
    cout << endl << "Salary is: " << e1.salary;

}
