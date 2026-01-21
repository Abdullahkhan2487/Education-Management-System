#pragma once
#include"ClassManagement.h"
#include<iostream>
#include<iomanip>
#include<fstream>
#include<cstring>
#include <ctime>
#include<sstream>
#include<vector>
using namespace std;

class assignment {  //------------Assignment class containing all atributes
protected:
	string title, description, afile, point; 
	int deadline;
public:
	assignment(string t, string d , int dead , string a , string p) : title(t), description(d),deadline(dead),afile(a),point(p){} //----------Constructor
	
	
	
	//-----------Setters

	void settitle(string t) { title = t; }
	void setdescription(string d) { description = d; }
	void setdeadline(int dead) { deadline = dead; }
	void setafile(string a) { afile = a; }
	void setpoint(string p) { point = p; }

	//-----------Getters

	string getttitle() { return title; }
	string getdescription() { return description; }
	int getdeadline() { return deadline ; }
	string getafile() { return afile; }
	string getpoint() { return point; }


};

class assignmentmanager {
protected:
	assignment* assignments[2];
	int countofassignments;
public:
	assignmentmanager() : countofassignments(0){} //---------------------------Constructor

	int createassignment(int num)     //----------Function for creating assignments
	{

		string str, email;
		if (num == 1)
			str = "class1s.txt";
		else if (num == 2)
			str = "class2s.txt";
		else if (num == 3)
			str = "class3s.txt";

		
		string t, d, a, p;
		int dead;
		cout << "Enter Assignment title :";
		cin >> t;
		cout << "Enter Assignment Description :";
		cin >> d;
		cout << "Enter Deadline date : ";
		cin >> dead;
		cout << "Enter Attached File :";
		cin >> a;


		if (countofassignments < 2) {
			assignments[countofassignments] = new assignment(t, d, dead, a, p);
			std::ofstream file(str, std::ios::app);

			if (!file.is_open()) {
				cout << "Error opening the file." << std::endl;
				return 1;
			}
			file << t;
			file << " ";
			file << d;
			file << " ";
			file << dead;
			file << " ";
			file << a;
			file << endl;
			file.close();
			cout << endl << "Assignment Created Successfully !" << endl;
		}
		else
			cout << "Assignments exceeded ." << endl;

		++countofassignments;
	}


	int openassignment(string name) {        //----------Function for opening assignments
			

			std::ifstream file(name);
			if (!file.is_open()) {
				std::cout << "Error opening the file." << std::endl;
				return 0;
			}
			string line;
			int i = 1;
			cout << "-----------------------------Assignment Opened !----------------------------" << endl << endl;
			while (getline(file, line)) {
				cout << line << endl;

			}
			file.close();
			return 0;
		


	}

	~assignmentmanager() {
		for (int i = 0; i < countofassignments; i++) {
			delete assignments[i];
		}
	}


};