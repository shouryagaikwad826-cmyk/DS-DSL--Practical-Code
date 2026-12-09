1. store_display_book_ids.cpp 
  #include <iostream>
#include <string>
using namespace std;

int main()
{
    int id1, id2, id3;
    string title1, title2, title3;

    cout << "Enter Book 1 ID: ";
    cin >> id1;
    cout << "Enter Book 1 Title: ";
    cin >> title1;

    cout << "Enter Book 2 ID: ";
    cin >> id2;
    cout << "Enter Book 2 Title: ";
    cin >> title2;

    cout << "Enter Book 3 ID: ";
    cin >> id3;
    cout << "Enter Book 3 Title: ";
    cin >> title3;

    cout << "\n===== LIBRARY BOOKS =====";
    cout << "\nBook ID: " << id1;
    cout << "\nBook Title: " << title1;
    cout << "\n\nBook ID: " << id2;
    cout << "\nBook Title: " << title2;
    cout << "\n\nBook ID: " << id3;
    cout << "\nBook Title: " << title3;

    return 0;
}

2. Search_book_id.cpp
#include <iostream>
using namespace std;

int main()
{
    int book[5], searchID;

    cout << "Enter 5 Book IDs:\n";
    for (int i = 0; i < 5; i++)
        cin >> book[i];

    cout << "\nEnter Book ID to search: ";
    cin >> searchID;

    for (int i = 0; i < 5; i++)
    {
        if (book[i] == searchID)
        {
            cout << "Book Found!";
            return 0;
        }
    }

    cout << "Book Not Found!";
    return 0;
}


3. sort_book_ids.cpp
  #include <iostream>
using namespace std;

int main()
{
    int book[5];

    cout << "Enter 5 Book IDs:\n";
    for (int i = 0; i < 5; i++)
        cin >> book[i];

    // Bubble sort in ascending order
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4 - i; j++)
        {
            if (book[j] > book[j + 1])
            {
                int temp = book[j];
                book[j] = book[j + 1];
                book[j + 1] = temp;
            }
        }
    }

    cout << "\nBooks after sorting:\n";
    for (int i = 0; i < 5; i++)
        cout << book[i] << " ";

    return 0;
}

	04_library_menu.cpp
#include <iostream>
using namespace std;

int main()
{
    int book[10];
    int n = 0, choice, searchID;

    do
    {
        cout << "\n\n===== SMART LIBRARY =====";
        cout << "\n1. Add Book";
        cout << "\n2. Display Books";
        cout << "\n3. Search Book";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            if (n < 10)
            {
                cout << "Enter Book ID: ";
                cin >> book[n];
                n++;
                cout << "Book Added!";
            }
            else
                cout << "Library is full!";
        }
        else if (choice == 2)
        {
            cout << "\nBooks in Library:\n";
            for (int i = 0; i < n; i++)
                cout << book[i] << endl;
        }
        else if (choice == 3)
        {
            cout << "Enter Book ID to search: ";
            cin >> searchID;
            bool found = false;

            for (int i = 0; i < n; i++)
                if (book[i] == searchID)
                    found = true;

            if (found)
                cout << "Book Found!";
            else
                cout << "Book Not Found!";
        }
        else if (choice == 4)
            cout << "Thank you!";
        else
            cout << "Invalid Choice!";

    } while (choice != 4);

    return 0;
}
