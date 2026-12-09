01_process_orders_queue.cpp
#include <iostream>
using namespace std;

int main()
{
    int queue[5];
    int front = 0, rear = 0;

    cout << "Enter 5 customer order numbers:\n";
    for (int i = 0; i < 5; i++)
    {
        cin >> queue[rear];
        rear++;
    }

    cout << "\nProcessing Orders:\n";
    while (front < rear)
    {
        cout << "Processing Order: " << queue[front] << endl;
        front++;
    }

    return 0;
}



	02_cancelled_orders_stack.cpp
    #include <iostream>
using namespace std;

int main()
{
    int stack[5];
    int top = -1;

    cout << "Enter 5 cancelled order numbers:\n";
    for (int i = 0; i < 5; i++)
        cin >> stack[++top];

    cout << "\nRecently Cancelled Orders:\n";
    while (top >= 0)
    {
        cout << stack[top] << endl;
        top--;
    }

    return 0;
}


	03_restaurant_menu_recursion.cpp
    #include <iostream>
using namespace std;

void menu()
{
    int choice;

    cout << "\n\n===== RESTAURANT MENU =====";
    cout << "\n1. Pizza";
    cout << "\n2. Burger";
    cout << "\n3. Pasta";
    cout << "\n4. Exit";
    cout << "\nEnter your choice: ";
    cin >> choice;

    if (choice == 1)
    {
        cout << "You selected Pizza.";
        menu();
    }
    else if (choice == 2)
    {
        cout << "You selected Burger.";
        menu();
    }
    else if (choice == 3)
    {
        cout << "You selected Pasta.";
        menu();
    }
    else if (choice == 4)
        cout << "\nThank you!";
    else
    {
        cout << "\nInvalid choice!";
        menu();
    }
}

int main()
{
    menu();
    return 0;
}
