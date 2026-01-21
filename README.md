# Educational Management System

A C++ application for managing educational institutions with support for students, teachers, classes, and assignments.

## Features

- **User Management**: Handle student and teacher profiles with authentication
- **Class Management**: Organize and manage classroom information
- **Assignment Management**: Create, distribute, and track assignments
- **Role-Based Access**: Separate interfaces for students and teachers
- **Profile Management**: Maintain student and teacher profiles

## Project Structure

```
├── Source.cpp                      # Main application entry point
├── UserManagement.h                # User authentication and management
├── ClassManagement.h               # Classroom management functionality
├── AssignmentManagement.h          # Assignment handling and tracking
├── Studentsprofiles.txt            # Student profile data
├── Teachersprofiles.txt            # Teacher profile data
├── assignment[1-3].txt             # Assignment content files
├── class[1-3].txt                  # Class information files
└── classes.txt                     # List of all classes
```

## Prerequisites

- C++ compiler (C++11 or later)
- Standard C++ library support
- Windows OS (uses `system("CLS")` for clearing console)

## Building and Running

1. **Compile the project**:

    ```bash
    g++ -o assignment Source.cpp
    ```

2. **Run the application**:
    ```bash
    ./assignment
    ```

## Usage

### For Students

1. Login with your credentials
2. View enrolled classes
3. Access assignments and materials
4. Submit work if available

### For Teachers

1. Login with teacher credentials
2. Manage classes and students
3. Create and distribute assignments
4. Track student progress

## Data Files

- **Studentsprofiles.txt**: Stores student information (name, email, ID, contact)
- **Teachersprofiles.txt**: Stores teacher information
- **assignment[1-3].txt**: Individual assignment details
- **class[1-3].txt**: Class information and roster

## System Limitations

- Maximum 10 users per category
- Assignment deadlines stored as integer values
- Console-based UI (Windows platform)

## Future Enhancements

- Cross-platform GUI support
- Database integration instead of text files
- Improved security with password hashing
- REST API for mobile access
- Assignment submission and grading system

## Author

Abdullah khan

## License

This project is for educational purposes.
