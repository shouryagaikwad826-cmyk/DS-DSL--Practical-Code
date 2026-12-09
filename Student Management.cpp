01_display_roll_numbers.cpp

#include <iostream>
using namespace std;

int main()
{
    int rollNo[5];

    cout << "Enter Roll Numbers of 5 students:\n";
    for (int i = 0; i < 5; i++)
        cin >> rollNo[i];

    cout << "\nStudent Roll Numbers:\n";
    for (int i = 0; i < 5; i++)
        cout << rollNo[i] << endl;

    return 0;
}



02_search_roll_number.cpp

  #include <iostream>
using namespace std;

int main()
{
    int rollNo[5], searchRoll;

    cout << "Enter Roll Numbers of 5 students:\n";
    for (int i = 0; i < 5; i++)
        cin >> rollNo[i];

    cout << "\nEnter Roll Number to search: ";
    cin >> searchRoll;

    bool found = false;
    for (int i = 0; i < 5; i++)
        if (rollNo[i] == searchRoll)
            found = true;

    if (found)
        cout << "Student Found!";
    else
        cout << "Student Not Found!";

    return 0;
}


	03_sort_student_marks.cpp

    #include <iostream>
using namespace std;

int main()
{
    int marks[5];

    cout << "Enter marks of 5 students:\n";
    for (int i = 0; i < 5; i++)
        cin >> marks[i];

    // Bubble sort in descending order
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4 - i; j++)
        {
            if (marks[j] < marks[j + 1])
            {
                int temp = marks[j];
                marks[j] = marks[j + 1];
                marks[j + 1] = temp;
            }
        }
    }

    cout << "\nStudent Ranking based on Marks:\n";
    for (int i = 0; i < 5; i++)
        cout << marks[i] << endl;

    return 0;
}


	04_student_management_menu.cpp

    #include <iostream>
using namespace std;

int main()
{
    int rollNo[10], marks[10];
    int n = 0, choice, searchRoll;

    do
    {
        cout << "\n\n===== STUDENT MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Student";
        cout << "\n2. Display Students";
        cout << "\n3. Search Student";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            if (n < 10)
            {
                cout << "\nEnter Roll Number: ";
                cin >> rollNo[n];
                cout << "Enter Marks: ";
                cin >> marks[n];
                n++;
                cout << "Student Added!";
            }
            else
                cout << "Student list is full!";
        }
        else if (choice == 2)
        {
            cout << "\n===== STUDENT RECORDS =====\n";
            for (int i = 0; i < n; i++)
            {
                cout << "Roll Number: " << rollNo[i];
                cout << " Marks: " << marks[i] << endl;
            }
        }
        else if (choice == 3)
        {
            cout << "\nEnter Roll Number to search: ";
            cin >> searchRoll;

            bool found = false;
            for (int i = 0; i < n; i++)
            {
                if (rollNo[i] == searchRoll)
                {
                    cout << "\nStudent Found!";
                    cout << "\nRoll Number: " << rollNo[i];
                    cout << "\nMarks: " << marks[i];
                    found = true;
                }
            }

            if (!found)
                cout << "\nStudent Not Found!";
        }
        else if (choice == 4)
            cout << "\nThank you!";
        else
            cout << "\nInvalid Choice!";

    } while (choice != 4);

    return 0;
}
