01_serve_customers_queue.cpp
  #include <iostream>
using namespace std;

int main()
{
    int queue[5];
    int front = 0, rear = 0;

    cout << "Enter 5 customer token numbers:\n";
    for (int i = 0; i < 5; i++)
    {
        cin >> queue[rear];
        rear++;
    }

    cout << "\n===== CUSTOMER SERVICE =====\n";
    while (front < rear)
    {
        cout << "Serving Token: " << queue[front] << endl;
        front++;
    }

    return 0;
}


02_service_history_stack.cpp
  #include <iostream>
using namespace std;

int main()
{
    int stack[5];
    int top = -1;

    cout << "Enter 5 served customer token numbers:\n";
    for (int i = 0; i < 5; i++)
    {
        top++;
        cin >> stack[top];
    }

    cout << "\n===== SERVICE HISTORY =====\n";
    while (top >= 0)
    {
        cout << "Token: " << stack[top] << endl;
        top--;
    }

    return 0;
}


03_bank_token_menu_system.cpp
  #include <iostream>
using namespace std;

int main()
{
    int queue[10];
    int front = 0, rear = 0;
    int choice;

    do
    {
        cout << "\n\n===== BANK TOKEN SYSTEM =====";
        cout << "\n1. Issue Token";
        cout << "\n2. Display Tokens";
        cout << "\n3. Serve Customer";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            if (rear < 10)
            {
                cout << "\nEnter Token Number: ";
                cin >> queue[rear];
                rear++;
                cout << "Token Issued!";
            }
            else
                cout << "Queue is full!";
        }
        else if (choice == 2)
        {
            cout << "\n===== WAITING CUSTOMERS =====\n";
            for (int i = front; i < rear; i++)
                cout << "Token: " << queue[i] << endl;
        }
        else if (choice == 3)
        {
            if (front < rear)
            {
                cout << "\nServing Token: " << queue[front];
                front++;
            }
            else
                cout << "\nNo customers waiting!";
        }
        else if (choice == 4)
            cout << "\nThank you!";
        else
            cout << "\nInvalid Choice!";

    } while (choice != 4);

    return 0;
}
