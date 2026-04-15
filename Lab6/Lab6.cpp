#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() 
{
	string name;
	int age;
	double gpa;

	ofstream outFile("class_records.txt");
	if (!outFile) 
	{
		cout << "Error! couldn't open file.";
		return 1;
	}

	for (int student_count = 1; student_count <= 3; student_count++) 
	{
		cout << "Enter name for student " << student_count << ": ";
		getline(cin, name);
		cout << "Enter age for student " << student_count << ": ";
		cin >> age;
		cout << "Enter gpa for student " << student_count << ": ";
		cin >> gpa;

		cin.ignore();

		outFile << "Student " << student_count << endl;
		outFile << "Name: " << name << endl;
		outFile << "Age: " << age << endl;
		outFile << "GPA: " << gpa << endl;
		outFile << "-----------" << endl << endl;
	}

	outFile.close();
	cout << "Data saved to class_records.txt successfully." << endl;

	return 0;
}