// 2D Marks Table (Class + Average).cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

class MarksTable
{
private:
    int marks[3][4];
public:
    void input_marks()
    {
        for (int student = 0; student < 3; student++)
        {
            cout << "\nEnter marks for Student " << student + 1 << ":" << endl;
            for (int subject = 0; subject < 4; subject++)
            {
                cout << "\nSubject " << subject + 1 << ":";
                cin >> marks[student][subject];
            }
        }
    }
    void display_marks()
    {
        cout << "\nMarks Table (3 x 4):\n";
        for (int student = 0; student < 3; student++)
        {
            cout << "\nStudent " << student + 1 << ":" << endl;
            for (int subject = 0; subject < 4; subject++)
            {
                cout << marks[student][subject] << " ";
            }
            cout << endl;
        }
    }
    void display_student_average(int student)
    {
        for (int student = 0; student < 3; student++)
        {
            int sum = 0;
            for (int subject = 0; subject < 4; subject++)
            {
                sum += marks[student][subject];
            }
            float average = sum / 4.0;
            cout << "Average of Student " << student + 1 << " = " << average << endl;
        }
    }
};

int main()
{
    MarksTable marks_table;

    marks_table.input_marks();
    marks_table.display_marks();
    marks_table.display_student_average(0);

    return 0;
}
