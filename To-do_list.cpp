
#include <iostream>
#include <string>

using namespace std;

int main() {
    string tasks[10];
    int taskCount = 0;
    int choice;

    cout << "Welcome to the Simple To-Do List Program!\n";

    while (true) {

        cout << "\nMenu:\n";
        cout << "1. Add a Task\n";
        cout << "2. View All Tasks\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cout << "\n*You can add up to 10 tasks*\n";

        cin >> choice;

        if (choice == 1) {

            if (taskCount < 10) {
                cout << "Enter your task: ";
                cin.ignore();
                getline(cin, tasks[taskCount]);

                taskCount++;

                cout << "Task added successfully!\n";
            }
            else {
                cout << "Task list is full! You can't add more tasks.\n";
            }
        }

        else if (choice == 2) {

            if (taskCount == 0) {
                cout << "Your to-do list is empty.\n";
            }
            else {
                cout << "Your tasks:\n";

                for (int i = 0; i < taskCount; i++) {
                    cout << i + 1 << ". " << tasks[i] << endl;
                }
            }
        }

        else if (choice == 3) {

            cout << "Goodbye!\n";
            break;
        }

        else {
            cout << "Invalid choice, please try again.\n";
        }
    }

    return 0;
}
