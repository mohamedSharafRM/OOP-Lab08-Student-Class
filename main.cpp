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

    //! Operator Overloading Prototype
    Student& operator = (Student& rstd);
    int operator == (Student std);
        operator char*();
    friend void operator + (char name[] ,Student& std);
        operator int();
    friend void operator + (int NumOfGrades ,Student& rstd);
    Student operator + (Student std);
    Student operator + (const char name[]);
    Student operator ++ ();
    Student operator + (int NumOfGrades);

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
    //? Q1) Assign Student object to another  
    // float grades1[] = {80, 70, 90};
    // float grades2[] = {100, 82.6, 78.5, 72.5, 98.5};
    // Student s1(1 , "mohamed" , 3 , grades1); 
    // Student s2(3 , "ali" , 5 , grades2);

    // cout << "----- Before Assign s2 to s1 -----" << endl;
    // toString(s1);


    // s1 = s2;
    // cout << "----- After Assign s2 to s1 -----" << endl;
    // toString(s1);

    //? Q2) Check if the 2 objects has the same values  such as  S2 == S1 
    // float grades1[] = {80, 70, 90};
    // float grades2[] = {100, 82.6, 78.5, 72.5, 98.5};
    // float grades3[] = {80, 70, 90};
    // Student s1(1 , "mohamed" , 3 , grades1); 
    // Student s2(3 , "ali" , 5 , grades2);
    // Student s3(1 , "mohamed" , 3 , grades3);

    // if(s1 == s3)
    // {
    //     cout << "s1 and s3 are equal" << endl;
    // }
    // else
    // {
    //     cout << "s1 and s3 are not equal" << endl;
    // }

    //? Q3) Print the name of Student   use : (Char *) S4    
    // float grades1[] = {80, 70, 90};
    // Student s1(1 , "mohamed" , 3 , grades1);
    // cout << "Student Name: " << (char*) s1 << endl; 

    //? Q4) “Ahmed”  + S3 can add this to the student name
    // float grades1[] = {80, 70, 90};
    // Student s1(1 , "mohamed" , 3 , grades1);
    // toString(s1);

    // " sharaf" + s1;
    // toString(s1);


    //? Q5) Print the id of student only (int ) S4
    // float grades1[] = {80, 70, 90};
    // Student s1(1 , "mohamed" , 3 , grades1);
    // cout << "Student ID: " << (int) s1 << endl; 


    //? Q6) Increase the number of grades use   int + S5
    // float grades6[] = {80, 70, 90};
    // Student s6(1 , "mohamed" , 3 , grades6);
    // toString(s6);

    // 2 + s6;

    // toString(s6);

    //? Q7) Concatenate the student name only   use   S1+ S2
    // float grades1[] = {80, 70, 90};
    // Student s1(1 , "mohamed" , 3 , grades1);
    // float grades2[] = {80, 70, 90 , 80 , 50 , 92.5};
    // Student s2(1 , "sharaf" , 3 , grades2);

    // toString(s1);
    
    // s1 + s2;
    // toString(s1);

    //? Q8) Add the full name to student  use S3 +char
    // float grades1[] = {80, 70, 90};
    // Student s1(1 , "mohamed" , 3 , grades1);

    // toString(s1);

    // s1 + " sharaf";
    // toString(s1);

    //? Q9) Use ++ S4   to increase the number of grades for this student object
    // float grades1[] = {80, 70, 90};
    // Student s1(1 , "mohamed" , 3 , grades1);
    // toString(s1);
    // ++s1;
    // toString(s1);

    //? Q11) Increase the number of grades use S5 + int
    // float grades1[] = {80, 70, 90};
    // Student s1(1 , "mohamed" , 3 , grades1);
    // toString(s1);
    // s1 + 2;
    // toString(s1);

    return 0;
}


//! Function Implementation
Student FillStudent()
{
    Student std;
    int Id , size; 
    float* Grades;
    char Name[100];

    cout << endl;
    cout << "========================================" << endl;
    cout << "Get Student Information" << endl;
    cout << "========================================" << endl;
    cout << endl;


    cout << "Student ID: ";
    cin >> Id;

    cout << "Student Name: ";
    cin >> Name;

    cout << endl;

    cout << "--- Student Grades in Subjects ---" << endl;
    cout << "Enter number of subjects: ";
    cin >> size;

    Grades = new float[size];
    if(Grades)
    {
        for(int i = 0; i < size; i++)
        {
            cout << "Grade for Subject" << (i+1) << ": ";
            cin >> Grades[i];
        }

        delete Grades;
    }

    

    std.SetId(Id);
    std.SetName(Name);
    std.SetNumOfGrades(size);
    std.SetGrades(Grades);


    return std;
}


void toString(Student std)
{
    cout << endl;
    cout << "========================================" << endl;
    cout << "   Student Details" << endl;
    cout << "========================================" << endl;
    cout << "ID         : " << std.GetId() << endl;
    cout << "Name       : " << std.GetName() << endl;
    cout << endl;
    cout << "--- Grades ---" << endl;

    for(int i = 0; i < std.GetNumOfGrades(); i++)
    {
        cout << "Grade for Subject" << (i + 1) << ": " << std.GetGrades()[i] << endl;
    }

    cout << endl;
}

//! Operator Overloading Implementation
Student& Student::operator = (Student& rstd)
{
        this -> Id = rstd.Id;

        delete this -> Name;
        Name = new char[strlen(rstd.Name) + 1];
        strcpy(this -> Name , rstd.Name);

        this -> NumOfGrades = rstd.NumOfGrades;
        delete this -> Grades;
        Grades = new float[this -> NumOfGrades];
        for(int i = 0; i < this -> NumOfGrades; i++)
        {
            this -> Grades[i] = rstd.Grades[i]; 
        }

        return *this;
        // or return rstd
    } 

    //? Q2) Check if the 2 objects has the same values  such as  S2 == S1 
int Student :: operator == (Student std)
{
    int result = 0;

    if(this -> Id == std.Id && strcmp(this -> Name , std.Name) == 0 && this -> NumOfGrades == std.NumOfGrades)
    {
        for(int i = 0; i < this -> NumOfGrades; i++)
        {
            if(this -> Grades[i] == std.Grades[i])
            {
                result = 1;
            }
            else
            {
                result = 0;
                break;
            }
        }
    }
    return result;
}

//? Q3) Print the name of Student   use : (Char *) S4
Student :: operator char*()
{
    return this -> Name;
}

//? Q4) “Ahmed”  + S3 can add this to the student name
void operator + (char name[] ,Student& rstd)
{
    char* oldName = rstd.Name;

    rstd.Name = new char[strlen(name) + strlen(oldName) + 1];
    strcpy(rstd.Name , oldName);

    strcat(rstd.Name , name);

    delete oldName;

}

Student :: operator int()
{
    return this -> Id;
}

//? Q6) Increase the number of grades use   int + S5
void operator + (int NumOfGrades ,Student& rstd)
{
    int oldNumofGrades = rstd.NumOfGrades;
    int newNumOfGrades = oldNumofGrades + NumOfGrades;

    float* newGrades = new float[newNumOfGrades];
    for(int i = 0; i < oldNumofGrades; i++)
    {
        newGrades[i] = rstd.Grades[i];
    }

    for(int i = oldNumofGrades; i < newNumOfGrades; i++)
    {
        cout << "Grade for Subject" << (i+1) << ": ";
        cin >> newGrades[i];
    }

    delete rstd.Grades;
    rstd.NumOfGrades = newNumOfGrades;
    rstd.Grades = newGrades;
}

//? Q7) Concatenate the student name only   use   S1+ S2
Student Student :: operator + (Student std){
    char* oldName = this -> Name;

    this -> Name = new char[strlen(std.Name) + strlen(oldName) + 1];
    strcpy(this -> Name , oldName);
    strcat(this -> Name , std.Name);

    delete oldName;
    return *this;
}

//? Q8) Add the full name to student  use S3 +char  not same as no. 4
//adding const to avoid ambiguity
Student Student :: operator + (const char name[])
{
    char* oldName = this -> Name;

    this -> Name = new char[strlen(oldName) + strlen(name) + 1];
    
    strcpy(this -> Name , oldName);
    strcat(this -> Name , name);

    delete oldName;
    return *this;
}

//? Q9) Use ++ S4   to increase the number of grades for this student object
Student Student :: operator ++ (){
    int newNumOfGrades = this -> NumOfGrades + 1;
    float* newGrades = new float[newNumOfGrades];

    for(int i = 0; i < this -> NumOfGrades; i++)
    {
        newGrades[i] = this -> Grades[i];
    }

    cout << "Grade for Subject" << (newNumOfGrades) << ": ";
    cin >> newGrades[newNumOfGrades - 1];

    delete this -> Grades;
    this -> NumOfGrades = newNumOfGrades;
    this -> Grades = newGrades;

    return *this;
}

//? Q11) Increase the number of grades use S5 + int
Student Student :: operator + (int NumOfGrades)
{
    int oldNumofGrades = this -> NumOfGrades;
    int newNumOfGrades = oldNumofGrades + NumOfGrades;

    float* newGrades = new float[newNumOfGrades];
    for(int i = 0; i < oldNumofGrades; i++)
    {
        newGrades[i] = this -> Grades[i];
    }

    for(int i = oldNumofGrades; i < newNumOfGrades; i++)
    {
        cout << "Grade for Subject" << (i+1) << ": ";
        cin >> newGrades[i];
    }

    delete this -> Grades;
    this -> NumOfGrades = newNumOfGrades;
    this -> Grades = newGrades;

    return *this;
}