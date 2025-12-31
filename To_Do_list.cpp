#include <iostream>
#include <string>
using namespace std;

const int MAX = 10;      // maximum tasks
string tasks[MAX];
int count = 0;

// Add task
void addTask() {
    if (count >= MAX) {
        cout << "Task list is full!\n";
        return;
    }

    cout << "Enter task: ";
    cin.ignore();
    getline(cin, tasks[count]);

    count++;
    cout << "Task added successfully!\n";
}

// View tasks
void viewTasks() {
    if (count == 0) {
        cout << "No tasks available.\n";
        return;
    }

    cout << "\nYour Tasks:\n";
    for (int i = 0; i < count; i++) {
        cout << i + 1 << ". " << tasks[i] << endl;
    }
}

// Delete task
void deleteTask() {
    int pos;
    viewTasks();

    if (count == 0) return;

    cout << "Enter task number to delete: ";
    cin >> pos;

    pos--; // convert to index

    if (pos < 0 || pos >= count) {
        cout << "Invalid task number!\n";
        return;
    }

    // shift tasks left
    for (int i = pos; i < count - 1; i++) {
        tasks[i] = tasks[i + 1];
    }

    count--;
    cout << "Task deleted successfully!\n";
}

int main() {
    int option;

    do {
        cout << "\n--- TO DO LIST ---\n";
        cout << "1. Add Task\n";
        cout << "2. Delete Task\n";
        cout << "3. View Tasks\n";
        cout << "4. Exit\n";
        cout << "Enter option: ";
        cin >> option;

        if (option == 1)
            addTask();
        else if (option == 2)
            deleteTask();
        else if (option == 3)
            viewTasks();
        else if (option == 4)
            cout << "Goodbye!\n";
        else
            cout << "Invalid option!\n";

    } while (option != 4);

    return 0;
}

