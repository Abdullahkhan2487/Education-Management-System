#pragma once
#include<iostream>
#include<iomanip>
#include<fstream>
#include<cstring>
#include <ctime>
using namespace std;
const int maxusers = 10;
class User {   //---------------user class containing atribuytes
private:

	string name;
	string email;
	string role;
	int uniqueID;
	string password;
	string  contact_information;
public:
	User(string name, string email, string role, int uniqueID, string password, string contact_information) : name(name), email(email), role(role), uniqueID(uniqueID), password(password), contact_information(contact_information)
	{}   //-----------Constructor
   



	//-----------------------------------------setters
	void setemail(string email) {
		this->email = email;

	}
	void setname(string name) {
		this->name = name;
	}
	void setrole(string role) {
		this->role = role;
	}
	void setID(int ID) {
		this->uniqueID = ID;
	}
	void setpassword(string password) {
		this->password = password;
	}
	void setcontact_information(string contact_information) {
		this->contact_information = contact_information;
	}



	//----------------------------getters
	string getname() {
		return name;
	}
	string getemail() {
		return email;
	}
	string getrole() {
		return role;
	}
	int getID() {
		return uniqueID;
	}
	string getpassword() {
		return password;
	}
	string getcontact_information() {
		return contact_information;
	}


};


class Teacher : public User {    //derived class
public:
	Teacher(string name , string email , int ID , string password , string contact_information) : User(name ,email , "Teacher" , ID , password , contact_information){}
};

class Student : public User {   //derived class
public:
	Student(string name, string email, int ID, string password, string contact_information) : User(name, email, "Student", ID, password, contact_information) {}
};


class UserManager {  // user manager class for managing users
private:
	
	User* users[maxusers];
	int countofusers;

public:
	UserManager() :  countofusers(0) {}

	int registerTeacher(string name , string email , int uniqueID , string password , string contact_information) {   //-----function for registring teachers
		if (countofusers < maxusers) {
			users[countofusers] = new Teacher(name, email, uniqueID, password, contact_information);
			ofstream file("Teachersprofiles.txt", ios::app);

			if (!file.is_open()) {
				cout << "Error opening the file." << endl;
				return 1;
			}
			file << email;
			file << " ";
			file << password;
			file << endl;
			file.close();
			cout << endl << "Teacher Registered Successfully !" << endl;
		}
		else
			cout << "Users exceeded ." << endl;

		++countofusers;
	}

	int registerStudent(string name, string email, int uniqueID, string password, string contact_information) { //-----function for registring students
		if (countofusers < maxusers) 
		{
			users[countofusers] = new Student(name, email, uniqueID, password, contact_information);
			ofstream file("Studentsprofiles.txt", ios::app);

			if (!file.is_open()) {
				cout << "Error opening the file." << endl;
				return 1;
			}
			file << email;
			file << " ";
			file << password;
			file << endl;
			file.close();
			cout << endl;
			cout << endl << "Student Registered Successfully !" << endl;
		}
		else
			cout << "Users exceeded ." << endl;

		++countofusers;
	}


	bool loginTeacher(string email, string password) {
		ifstream file("Teachersprofiles.txt");
		if (!file.is_open()) {
			cout << "Error opening the file." << endl;
			return false;
		}
		string mail, pass;
		while (file >> mail >> pass) {
			if (email == mail && password == pass) {
				file.close();
				cout << endl << "Logged in successfully !" << endl;

				return true;
			}
		}
		file.close();
		return false;
	}


	

 bool loginStudent(string email, string password)  {
		ifstream file("Studentsprofiles.txt");
	if (!file.is_open()) {
		cout << "Error opening the file." << endl;
		return false;
	}

	string mail, pass;

	while (file >> mail >> pass) {
		if (email == mail && password == pass) {
			file.close();
			cout << endl << "Logged in successfully !" << endl;
			return true;
		}
	}

	file.close();
	return false; 
}

	~UserManager() {
		for (int i = 0; i < countofusers; i++) {
			delete users[i];
	}
	}
};