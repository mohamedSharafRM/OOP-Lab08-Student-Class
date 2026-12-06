#include <iostream>
using namespace std;

class Student
{
    int Id;
    char* Name;
    int NumOfGrades;
    float* Grades;

    public:
    //! Constructors
    Student()
    {
        this -> Id = 0;
        this ->Name = new char[4];
        strcpy(this -> Name, "N/A");
        this -> NumOfGrades = 0;
        this -> Grades = NULL;
    }

    Student(int id)
    {
        this -> Id = id;
        this -> Name = new char[4];
        strcpy(this -> Name, "N/A");
        
        this -> NumOfGrades = 0;
        this -> Grades = NULL;
    }

    Student(int Id, char Name[])
    {
        this -> Id = Id;
        this -> Name = new char[strlen(Name) + 1];
        strcpy(this -> Name , Name); 
        this -> NumOfGrades = 0;
        this -> Grades = NULL;
    }

    Student(int Id , char Name[], int NumOfGrades)
    {
        this -> Id = Id;
        this -> Name = new char[strlen(Name) + 1];
        strcpy(this -> Name , Name); 
        this -> NumOfGrades = NumOfGrades;
        this -> Grades = new float[NumOfGrades];
        for(int i = 0; i < NumOfGrades; i++)
        {
            cout << "Grade " << (i + 1) << ": ";
            cin >> this -> Grades[i];
        }
        
    }

    Student(int Id , char Name[], int NumOfGrades, float Grades[])
    {
        this -> Id = Id;
        this -> Name = new char[strlen(Name) + 1];
        strcpy(this -> Name , Name); 
        this -> NumOfGrades = NumOfGrades;
        this -> Grades = new float[NumOfGrades];
        for(int i = 0; i < NumOfGrades; i++)
        {
            this -> Grades[i] = Grades[i];
        }
        
    }

    //! Setters
    void SetId(int Id)
    {
        this -> Id = Id;
    }

    void SetName(char Name[])
    {
        delete this -> Name;
        this -> Name = new char[strlen(Name) + 1];
        strcpy(this -> Name , Name);
    }

    void SetNumOfGrades(int NumOfGrades)
    {
        this -> NumOfGrades = NumOfGrades;
    }

    void SetGrades(float Grades[])
    {
        delete this -> Grades;
        this -> Grades = new float[this -> NumOfGrades];
        for(int i = 0; i < this -> NumOfGrades; i++)
        {
            this -> Grades[i] = Grades[i];
        }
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

    int GetNumOfGrades()
    {
        return this -> NumOfGrades;
    }
    
    float* GetGrades()
    {
        return this -> Grades;
    }

    //! Copy Constructor
    Student(Student& rstd)
    {
        this -> Id = rstd.Id;
        this -> Name = new char[strlen(rstd.Name) + 1];
        strcpy(this -> Name , rstd.Name);
        this -> NumOfGrades = rstd.NumOfGrades;
        this -> Grades = new float[rstd.NumOfGrades];
        for(int i = 0; i < rstd.NumOfGrades; i++)
        {
            this -> Grades[i] = rstd.Grades[i];
        }

    }
    //! Destructor

    ~Student()
    {
        delete this -> Name;
        delete this -> Grades;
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

    // ** testing after dynamic allocation
    Student std5(5 , "ali" , 3);
    toString(std5);


    return 0;
}


//! Function Implementation
Student FillStudent()
{
    Student std;
    int Id;
    char Name[100];
    int NumOfGrades;
    float* Grades;
    
    cout << "Enter Student ID: ";
    cin >> Id;
    
    cout << "Enter Student Name: ";
    cin >> Name;

    cout << "Enter Number of Grades: ";
    cin >> NumOfGrades;

    Grades = new float[NumOfGrades];
    
    for(int i = 0; i < NumOfGrades; i++)
    {
        cout << "Grade " << (i + 1) << ": ";
        cin >> Grades[i];
    }

    std.SetId(Id);
    std.SetName(Name);
    std.SetNumOfGrades(NumOfGrades);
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
    for(int i = 0; i < std.GetNumOfGrades(); i++)
    {
        cout << "Grade " << (i + 1) << ": " << grades[i] << endl;
    }
    cout << endl;
}