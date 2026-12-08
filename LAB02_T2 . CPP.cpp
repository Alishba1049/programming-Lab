/*
Lab     : 02 - T2
Name    : Alishba Mughal
Roll No : 26-SE-10
Date    : 8-12-2026
Purpose : Data type and it's memory 
*/
# include <iostream>
using namespace std;
int main()
{
	cout << "Datatype\tBytes\tExample\t" << endl;
	cout << "---------\t-----\t-------\t" << endl;
	cout << "char\t\t" << sizeof(char) << "\t'A'" << endl;
	cout << "bool\t\t" << sizeof(bool) << "\ttrue" << endl;
	cout << "int\t\t" << sizeof(int) << "\t19" << endl;
	cout << "float\t\t" << sizeof(float) << "\t3.5f" << endl;
	cout << "double\t\t" << sizeof(double) << "\t3.14159" << endl;
	cout << "long long\t" << sizeof(long long) << "\t9000000000" << endl;
	return 0;
}
