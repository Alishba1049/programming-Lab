/*
Lab     : 02 - T3
Name    : Alishba Mughal
Roll No : 26-SE-10
Date    : 8-12-2026
Purpose : Fix Bugs
*/
#include <iostream>
using namespace std;

int main()
{
const int PASS_MARKS = 50;	
int Quiz1 = 18; // BUG 1:Identifier was started with digit	
char grade = 'B'; // BUG 2:Double quote was used for char 
double cgpa = 3.45; // BUG 3:Data type int was used for decimal value
//PASS_MARKS = 40; // BUG 4:Removed PASS_MARKS because it was constant 
int semester = 1; // BUG 5:int semester = 1 wa added 
cout << "Quiz 1     : " << Quiz1 << endl;
cout << "Grade      : " << grade << endl;
cout << "CGPA       : " << cgpa << endl;
cout << "Pass marks : " << PASS_MARKS << endl;
cout << "Semester   : " << semester << endl;
return 0;
}
