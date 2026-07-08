#include <iostream>
#include <vector>
#include <fstream>
#include <string>
using namespace std;

class TodoList {
private:
    vector<string> tasks;

public:
    // Add a task
    void addTask(string task) {
        tasks.push_back(task);
        cout << "Task added successfully!\n";
    }

    // View all tasks
    void viewTasks() {
        if (tasks.empty()) {
            cout << "No tasks available.\n";
            return;
        }

        cout << "\n------ TO-DO LIST ------\n";
        for (int i = 0; i < tasks.size(); i++) {
            cout << i + 1 << ". " << tasks[i] << endl;
        }
    }

    // Delete a task
    void deleteTask(int index) {
        if (index < 1 || index > tasks.size()) {
            cout << "Invalid task number!\n";
            return;
        }

        tasks.erase(tasks.begin() + index - 1);
        cout << "Task deleted successfully!\n";
    }

    // Save tasks to file
    void saveToFile() {
        ofstream file("tasks.txt");

        for (string task : tasks) {
            file << task << endl;
        }

        file.close();
        cout << "Tasks saved successfully!\n";
    }

    // Load tasks from file
    void loadFromFile() {
        ifstream file("tasks.txt");

        string task;
        while (getline(file, task)) {
            tasks.push_back(task);
        }

        file.close();
    }
};

int main() {
    TodoList todo;
    todo.loadFromFile();

    int choice;
    string task;

    do {
        cout << "\n===== TO-DO LIST MENU =====\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Delete Task\n";
        cout << "4. Save Tasks\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1:
            cout << "Enter task: ";
            getline(cin, task);
            todo.addTask(task);
            break;

        case 2:
            todo.viewTasks();
            break;

        case 3:
            int index;
            cout << "Enter task number to delete: ";
            cin >> index;
            todo.deleteTask(index);
            break;

        case 4:
            todo.saveToFile();
            break;

        case 5:
            todo.saveToFile();
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}