#include <iostream>
using namespace std;

class Student
{
    int Id;
    char Name[50];
    float Grades[3];

    public:
    //! Constructors
    Student()
    {
        this -> Id = 0;
        strcpy(this -> Name, "N/A");
        this -> Grades[0] = 0;
        this -> Grades[1] = 0;
        this -> Grades[2] = 0;
    }

    Student(int id)
    {
        this -> Id = id;
        strcpy(this -> Name, "N/A");
        this -> Grades[0] = 0;
        this -> Grades[1] = 0;
        this -> Grades[2] = 0;
    }

    Student(int Id, char Name[])
    {
        this -> Id = Id;
        strcpy(this -> Name , Name);
        this -> Grades[0] = 0;
        this -> Grades[1] = 0;
        this -> Grades[2] = 0;
    }

    Student(int Id , char Name[], float Grades[])
    {
        this -> Id = Id;
        strcpy(this -> Name , Name);
        this -> Grades[0] = Grades[0];
        this -> Grades[1] = Grades[1];
        this -> Grades[2] = Grades[2];
    }

    //! Setters
    void SetId(int Id)
    {
        this -> Id = Id;
    }

    void SetName(char Name[])
    {
        strcpy(this -> Name , Name);
    }

    void SetGrades(float Grades[])
    {
        this -> Grades[0] = Grades[0];
        this -> Grades[1] = Grades[1];
        this -> Grades[2] = Grades[2];
    }

    //! Getters
    int GetId()
    {
        return this -> Id;
    }

    char* GetName()
    {
        return this -> Name;
    }
    
    float* GetGrades()
    {
        return this -> Grades;
    }

    //! Copy Constructor
    Student(Student& std)
    {
        this -> Id = std.Id;
        strcpy(this -> Name , std.Name);
        this -> Grades[0] = std.Grades[0];
        this -> Grades[1] = std.Grades[1];
        this -> Grades[2] = std.Grades[2];
    }
    //! Destructor

    ~Student()
    {
        cout << "Destructor called for Student with ID: " << this -> Id << endl;
    }
};

//! Function Prototypes
Student FillStudent();
void toString(Student std);

int main()
{
    // testing 
    // Student std1;
    // toString(std1);

    // Student std2(1);
    // toString(std2);

    // Student std3(2, "John");
    // toString(std3);

    // float grades[3] = {90.5 , 85.0 , 92.0};
    // Student std4(3 , "ali" , grades);
    // toString(std4);
    return 0;
}


//! Function Implementation
Student FillStudent()
{
    Student std;
    int Id;
    char Name[50];
    float Grades[3];
    
    cout << "Enter Student ID: ";
    cin >> Id;
    
    cout << "Enter Student Name: ";
    cin >> Name;

    cout << "Enter Student Grades (3 values): " << endl;
    for(int i = 0; i < 3; i++)
    {
        cout << "Grade " << (i + 1) << ": ";
        cin >> Grades[i];
    }

    std.SetId(Id);
    std.SetName(Name);
    std.SetGrades(Grades);

    // Student std(Id , Name , Grades);

    return std;
}


void toString(Student std)
{
    cout << "Student ID: " << std.GetId() << endl;
    cout << "Student Name: " << std.GetName() << endl;
    cout << "Student Grades" << endl;
    float* grades = std.GetGrades();
    for(int i = 0; i < 3; i++)
    {
        cout << "Grade " << (i + 1) << ": " << grades[i] << endl;
    }
    cout << endl;
}