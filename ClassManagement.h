#pragma once
#include"UserManagement.h"
#include"AssignmentManagement.h"
#include<iostream>
#include<iomanip>
#include<fstream>
#include<cstring>
#include <ctime>
#include<sstream>
#include<vector>
using namespace std;

const int maxclasses = 10;
class classroom {   //---------------------------------------------  Classroom class containing all the atributes
protected:
	string name;
	string subject;
	string teacher;
	string description;
	string roster;

public:
	//classroom() {
	//	name = " ";
	//	subject = "";
	//	teacher = "";
	//	description = "";
	//	roster = "";
	//}
	classroom(string name, string subject, string teacher, string description) : name(name), subject(subject),  //--------------Default constructor
		teacher(teacher), description(description) {}

	//-------------------------Setters

	void setname(string n) { name = n; }
	void setsubject(string s) { subject = s; }
	void setteacher(string t) { teacher = t; }
	void setdescription(string d) { description = d; }
	void setroster(string r) { roster = r; }

	//-----------------Getters

	string getname() const { return name; }
	string getsubject()const { return subject; }
	string getteacher() const { return teacher; }
	string getdescription() const { return description; }
	string getroster() { return roster; }

};

class classroommanager { //---------------------------Class for managing classroo  class
protected:
	classroom* classrooms[maxclasses];
	User* users[maxusers];
	assignmentmanager assignments;
	int countofclasses;
public:

	classroommanager() :countofclasses(0) {}  //-----------Constructor

	int createClass(string name, string subject, string teacher, string description) {         // Fucntion for creating new classroom
		if (countofclasses < maxclasses) {
			classrooms[countofclasses] = new classroom(name, subject, teacher, description);
			ofstream file("classes.txt", ios::app);

			if (!file.is_open()) {
				cout << "Error opening the file." << endl;
				return 1;
			}
			file << name;
			file << " ";
			file << teacher;
			file << " ";
			file << subject;
			file << " ";
			file << description;
			file << endl;
			file.close();
			cout << endl << "Class Created Successfully !" << endl;
		}
		else
			cout << "classes exceeded ." << endl;

		++countofclasses;
	}

	void classopen(int num) {                //----------------Function for opending classrooms
		string str, email;
		if (num == 1)
			str = "class1s.txt";
		else if (num == 2)
			str = "class2s.txt";
		else if (num == 3)
			str = "class3s.txt";


		ifstream file(str);
		if (!file.is_open()) {
			cout << "Error opening the file." << endl;
			return;
		}
		string line;
		while (getline(file, line)) {
			cout << line;
			cout << endl;

		}
		if (line.empty())
			cout << "No announcement in class.";

		file.close();
		return;



	}

	int addstudent(int num)       //-----------------------Function to add students in a class
	{
		string str,email;
		if (num == 1)
			str = "class1.txt";
		else if (num == 2)
			str = "class2.txt";
		else if (num == 3)
			str = "class3.txt";

		ofstream file(str, ios::app);
		if (!file.is_open()) {
			cout << "Error opening the file." << endl;
			return false;
		}

			while (true) {
				cout <<endl<< "Enter Student Email to add them in class : " ;
				cin >> email;
				cout << endl;
				if (email == "b")
					break;

				file << email;
				file << endl;
		}
	
		


		file.close();
		return 0;

	}


	int deletestudent(int num)         //-----------------Function to delete students from a class
	{
		string str, email;
		if (num == 1)
			str = "class1.txt";
		else if (num == 2)
			str = "class2.txt";
		else if (num == 3)
			str = "class3.txt";

		ifstream file(str);
		if (!file.is_open()) {
			cout << "Error opening the file." << endl;
			return false;
		}

		cout << endl << "Enter Email to delete student in class : ";
		cin >> email;
		string line;
		while (getline(file,line)) {
			if (email == line)
				line = " ";
			   
			if (email == "b")
				break;
		}




		file.close();
		return 0;

	}



	int roster(int num) {         //-------------------------Function to print roster of students
		string str;
		if (num == 1)
			str = "class1.txt";
		else if (num == 2)
			str = "class2.txt";
		else if (num == 3)
			str = "class3.txt";

		ifstream file(str);
		if (!file.is_open()) {
			cout << "Error opening the file." << endl;
			return 0;
		}
		string line;
		while (getline(file, line)) {
			cout << line;
			cout << endl;

		}
		file.close();
		return 0;
	}

	~classroommanager() {
		for (int i = 0; i < countofclasses; i++) {
			delete classrooms[i];
		}
	}
		

};

void viewclassesstudent(string name)             //----------------Functions used by students to view classes
{
	string str="classes.txt";


	ifstream file(str);
	if (!file.is_open()) {
		cout << "Error opening the file." << endl;
		return;
	}
	string line;
	int i = 1;
	cout << "All classes of " << name << " :" << endl;
	while (getline(file, line)) {
		cout << "Class # " << i++ << endl;
		cout << line << endl;

	}
	file.close();
	return;
}


bool viewclasses(string name) {     //---------------------------Function used by teachers to view classes
	std::ifstream file("classes.txt");
	if (!file.is_open()) {
		cout << "Error opening the file." << std::endl;
		return false;
	}

	vector<classroom> teacherClasses;
	string str;
	bool flag = false;

	while (getline(file, str)) {
		istringstream line(str);
		string classname, teacher, subject, description;
		if (line >> classname >> teacher >> subject >> description) {
			if (teacher == name) {
				teacherClasses.emplace_back(classname, teacher, subject, description);
				flag = true;
			}
		}
		else {
		
			cout << "Error while reading " <<endl;
		}
	}

	file.close();

	if (flag) { 
		int i = 1;
		int j = 1;
		int k = 1;
		std::cout << "All Classes of teacher " << name << ":" << endl;
		for (const auto& classObj : teacherClasses) {
			cout << "Class # " << i++ << endl;
			
			cout << "Class Name: " << classObj.getname() << endl;
			j++;
			cout << "Subject: " << classObj.getsubject() << endl;
			k++;
			cout << "Description: " << classObj.getdescription() << endl;
			cout << endl;
		}
		return true;
	}
	else {
		cout << "No classes found of "<<name << endl;
		return false;
	}
}
