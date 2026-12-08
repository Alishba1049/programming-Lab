/*
Lab     : 02 - T1
Name    : Alishba Mughal
Roll No : 26-SE-10
Date    : 6-12-2026
Purpose : Print student record
*/
# include <iostream>
using namespace std;
int main()
{
	string fullName;
	string rollNo;
	int age;
	double cgpa;
	char section;	
	cout << "Full name\t: ";
	getline(cin, fullName);
	cout << "Roll no\t\t: ";
	cin >> rollNo;
	cout << "Age\t\t: ";
	cin >> age;
	cout << "CGPA\t\t: ";
	cin >> cgpa;
	cout << "Section\t\t: ";
	cin >> section;
	cout <<"\n========== STUDENT RECORD ==========\n";
	cout << "Name\t\t: " << fullName << "\n";
	cout << "Roll No\t\t: " << rollNo << "\n";
	cout << "Age\t\t: " << age << "\n";
	cout << "CGPA\t\t: " << cgpa << "\n"; 
	cout << "Section\t\t: " << section << "\n";
	cout << "====================================\n";
	return 0;
}
