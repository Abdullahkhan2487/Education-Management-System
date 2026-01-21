#include"ClassManagement.h"
#include"UserManagement.h"
#include"AssignmentManagement.h"
#include<iostream>
#include<iomanip>
#include<cstdlib>
using namespace std;

void dummymain();

void afterloginstudent(string name) {   //--------------------------------------------- function called for student after login successed.
    classroommanager newclass;
    assignmentmanager assignment;
    string classname, subject, description;
    system("CLS");
    cout << "_____________________________CLASSROOM MENU_____________________________" << endl << endl;
    cout << endl << "Welcome " << name << " !" << endl;
    cout << "Press 1 to view your Classes ." << endl;
    cout << "Press any key to logout ." << endl;
    int choice;
    cout << endl;
    cout << "Enter choice :";
    cin >> choice;

    cout << endl;

    if (choice == 1)
    {
        int choice;
        viewclassesstudent(name);
        cout << endl << endl << "1. Do you want to open any class ? \n2.Do you want to logout ? \nEnter Choice : ";
        cin >> choice;
        if (choice == 1)
        {
            int n;
            cout << endl << "Enter class number to open it : ";
            cin >> n;
            newclass.classopen(n);
            string str;
            cout << endl << endl;
            cout << "Enter Assignment path to open it :";
            cin >> str;
            assignment.openassignment(str);
           
        }
        else if (choice == 2)
        {
            cout << "Logged out successsfully !" << endl;
            system("CLS");
            dummymain();
        }
        else
        {
            system("CLS");
            cout << "Wrong input ! , Enter again..." << endl;
            afterloginstudent(name);
        }
        

    }
    else
    {
        cout << "Logout Successfully !" << endl;
        system("CLS");
        dummymain();
    }
}

void afterloginteacher(string name) {   //--------------------------------------------- function called for teacher after login successed.
    classroommanager newclass;
    assignmentmanager assignments;
    string classname, subject, description;
    system("CLS");
    cout << "_____________________________CLASSROOM MENU_____________________________" << endl << endl;
    cout << endl << "Welcome " << name << " !" << endl;
    cout << "Press 1 to create Classes ." << endl;
    cout << "Press 2 to view Classes ." << endl;
    cout << "Press anyother key to logout ." << endl;
    int choice;
    cout << endl;
    cout << "Enter choice :";
    cin >> choice;


    if (choice == 1)
    {

        cout << "Enter Name of class :";
        cin >> classname;
        cout << "Enter Subject : ";
        cin >> subject;
        cout << "Enter Class Description : ";
        cin >> description;
        newclass.createClass(classname, subject, name, description);

    }

    else if (choice == 2)
    {
        

        int choice;
        bool flag = viewclasses(name);
        if (flag) {
            cout << endl << endl << "1. Do you want to add students in any class ? \n2.Do you want to delete students ? \n3. Do you want to view roster ? \n4.Do you want to add Assignment ? \nEnter Choice : ";
            cin >> choice;
            if (choice == 1)
            {
                int n;
                cout << endl << "Enter class number to add students in it : ";
                cin >> n;
                newclass.addstudent(n);
            }
            else if (choice == 2)
            {
                int n;
                cout << endl << "Enter class number to delete students in it : ";
                cin >> n;
                newclass.deletestudent(n);
                cout << endl;
            }
            else if (choice == 3) {
                int n;
                cout << endl << "Enter class number to view students in it : ";
                cin >> n;
                newclass.roster(n);
                cout << endl;
            }
            else if (choice == 4) {
                int n;
                cout << endl << "Enter class number to create assignment in it : ";
                cin >> n;
                assignments.createassignment(n);
                cout << endl;
            }
            else
            {
                system("CLS");
                cout << "Wrong input !. Enter Details again.." << endl;
                afterloginteacher(name);
            }

        }
    }

    else
    {
     
        system("CLS");
        cout << "Logout Successfully !" << endl;
        
        
    }

}
void loginuser(UserManager usermanager,string name) {    //--------------------------------------------- function for loging user
    string email, password;
    int ID;
    char cha;
    cout << "Login as a Student or a teacher (S/T) ? ";
    cin >> cha;
    cout << endl;
    if (cha == 's' || cha == 'S')
    {   
        cout << "Enter Email :";
        cin >> email;
        cout << "Enter Password :";
        cin >> password;

        if (usermanager.loginStudent(email, password))
        {
            system("CLS");
            cout << "_____________________________STUDENT LOGINED SUCCESSFULLY_____________________________" << endl << endl;
            afterloginstudent(name);
        }
        else
        {
            system("CLS");
            cout << "Wrong password ! , Enter details again.." << endl << endl;
            loginuser(usermanager, name);
        }
    }
    else if (cha == 't' || cha == 'T')
    {
        cout << "Enter Email :";
        cin >> email;
        cout << "Enter Password :";
        cin >> password;

        if (usermanager.loginTeacher(email, password))
        {
            system("CLS");
            cout << "_____________________________TEACHER REGISTERED SUCCESSFULLY_____________________________" << endl << endl;
            afterloginteacher(name);
        }
        else
        {
            system("CLS");
            cout << "Wrong password ! , Enter details again.." << endl << endl;
            loginuser(usermanager, name);
        }
    }
    else
    {
        system("CLS");
        cout << "Wrong input ! , Enter details again.." << endl << endl;
        loginuser(usermanager, name);
    }
}
void registeruser(UserManager usermanager)  //--------------------------------------------- function for Registring user
    {

     
        char ch;
        string name, email, password, contact_information;
        int ID;
        char cha;
        cout << "Enter name :";
        cin >> name;
        cout << "Enter Email :";
        cin >> email;
        cout << "Enter ID : ";
        cin >> ID;
        cout << "Enter contact information :";
        cin >> contact_information;
        cout << "Enter Password :";
        cin >> password;
        cout << endl;
        cout << endl;
        cout << "Do you want to Register as a Student or a Teacher (S/T) ?";
        cin >> cha;
        if (cha == 's' || cha == 'S')
        {
            usermanager.registerStudent(name, email, ID, password, contact_information);
            system("CLS");
            cout << "_____________________________STUDENT REGISTERED SUCCESSFULLY_____________________________" << endl << endl;

            cout << "Do you want to login (Y/N) :";
            cin >> ch;
            cout << endl;
            if (ch == 'y' || ch == 'Y')
                loginuser(usermanager, name);
            else
                cout << "Program Ended." << endl;

        }
        else if (cha == 't' || cha == 'T')
        {
            usermanager.registerTeacher(name, email, ID, password, contact_information);
            system("CLS");
            cout << "_____________________________TEACHER REGISTERED SUCCESSFULLY_____________________________" << endl << endl;
            cout << "Do you want to login (Y/N) :";
            cin >> ch;
            cout << endl;
            if (ch == 'y'|| ch =='Y')
                loginuser(usermanager,name);
            else
                cout << "Program Ended." << endl;

        }
        else {
            system("CLS");
            cout << "Wrong Input ! , Enter Details again." << endl;
            registeruser(usermanager);
        }


}


void dummymain() {
    char ch;
    string name;
    UserManager usermanager;
    cout << "_____________________________CLASSROOM MANAGEMENT SYSTEM_____________________________" << endl << endl;
    cout << "Do you want to sign in or Register new account (R/S) ? ";
    cin >> ch;
    cout << endl;
    if (ch == 'r' || ch == 'R') {
        system("CLS");
        cout << "_____________________________REGISTRING NEW USER_____________________________" << endl << endl;

        registeruser(usermanager);
    }
    else if (ch == 's' || ch == 'S') {
        system("CLS");

        cout << "_____________________________SIGNING IN USER_____________________________" << endl << endl;

        cout << "Enter name : ";
        cin >> name;
        loginuser(usermanager, name);
    }
    else
    {
        system("CLS");
        cout << "Wrong Input !" << endl;

        dummymain();
    }
    }




    int main()
    {
        dummymain();
    }

