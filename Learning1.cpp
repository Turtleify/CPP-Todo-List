#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <string>
#include <vector>
using std::cout;
using std::cin;


class ToDo {
public:
    
    std::vector<std::string> tasks;

    void printMenu() {
        cout << "Welcome to the To-Do list!\n Please enter what you want to do. (Input 1, 2, 3 or 4) \n";
        cout << "1. Add Task\n2. Remove Task\n3. View List\n4. Exit\n\n";
        
    }

    void viewTask() {
        if (tasks.empty()) {
            cout << "No Tasks";
            return;
        }
        cout << "Tasks:\n";

        for (int i = 0; i < tasks.size(); i++) {
            cout << (i + 1) << ". " << tasks[i] << '\n';
        }
    }

    void addTask() {
        std::string task;
        cout << "Please submit a task to be added to the list: ";
        std::getline(cin >> std::ws, task);

        if (task.empty()) {
            cout << "No task entered";
            return;
        }
        else {
            cout << "Task saved\n";
            tasks.push_back(task);
        }
    }

    void removeTask() {
        int remove_choice;

        viewTask();

        cout << "\nWhich task would you like to remove (Task number only): ";
        cin >> remove_choice;
        cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');


        if (remove_choice < 1 || remove_choice > tasks.size()) {
            cout << "Invalid task number\n";
            return;
        }

        
        tasks.erase(tasks.begin() + (remove_choice - 1));
        cout << "Task Removed Successfully\n";


    }

};




int main()
{   
    ToDo todo;
    
    bool isActive;

    isActive = true;

    while (isActive == true) {
        int choice{0};
        todo.printMenu();
        cin >> choice;

        cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        if (choice < 1 || choice > 4) {
            cout << "Invalid input. Please rerun program.";
            continue;
        }
        
        switch (choice) {
        case 1:
            todo.addTask();
            break;
        case 2:
            todo.removeTask();
            break;
        case 3:
            todo.viewTask();
            break;
        case 4:
            isActive = false;
            break;
        }
        
    }

    cout << "Thank you for using the To-Do List!";

    
    return 0;

}


