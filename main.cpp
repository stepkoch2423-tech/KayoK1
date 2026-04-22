#include <fcntl.h>
#include <io.h>
#include <iostream>
#include <string>

using namespace std;

class Student
{
private:
    static const int SUBJECT_COUNT = 5;

    wstring fullName;
    wstring group;
    int grades[SUBJECT_COUNT];

public:
    Student(const wstring& name, const wstring& studentGroup, const int studentGrades[SUBJECT_COUNT])
    {
        fullName = name;
        group = studentGroup;

        for (int i = 0; i < SUBJECT_COUNT; i++)
        {
            grades[i] = studentGrades[i];
        }
    }

    wstring GetFullName() const
    {
        return fullName;
    }

    wstring GetGroup() const
    {
        return group;
    }

    double GetAverageGrade() const
    {
        int sum = 0;

        for (int i = 0; i < SUBJECT_COUNT; i++)
        {
            sum += grades[i];
        }

        return static_cast<double>(sum) / SUBJECT_COUNT;
    }

    void DisplayInfo() const
    {
        wcout << L"Full Name: " << fullName << endl;
        wcout << L"Group: " << group << endl;
        wcout << L"Grades: ";

        for (int i = 0; i < SUBJECT_COUNT; i++)
        {
            wcout << grades[i] << L" ";
        }

        wcout << endl;
        wcout << L"Average Grade: " << GetAverageGrade() << endl;
    }
};

int main()
{
    // Enable Unicode mode for correct wide-character output
    _setmode(_fileno(stdout), _O_U16TEXT);

    int grades[5] = { 5, 4, 5, 3, 4 };

    Student student(L"Ivanov Ivan Ivanovich", L"PI-101", grades);

    student.DisplayInfo();

    return 0;
}