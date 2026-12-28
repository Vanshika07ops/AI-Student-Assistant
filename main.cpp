#include <iostream>
#include <string>
#include <vector>
#include <fstream>
using namespace std;

// Load notes from file
void loadNotes(vector<string>& notes) {
    ifstream file("notes.txt");
    string note;

    while (getline(file, note)) {
        notes.push_back(note);
    }

    file.close();
}

// Save notes to file
void saveNotes(vector<string>& notes) {
    ofstream file("notes.txt");

    for (int i = 0; i < notes.size(); i++) {
        file << notes[i] << endl;
    }

    file.close();
}

// Load tasks from file
void loadTasks(vector<string>& tasks) {
    ifstream file("tasks.txt");
    string task;

    while (getline(file, task)) {
        tasks.push_back(task);
    }

    file.close();
}

// Save tasks to file
void saveTasks(vector<string>& tasks) {
    ofstream file("tasks.txt");

    for (int i = 0; i < tasks.size(); i++) {
        file << tasks[i] << endl;
    }

    file.close();
}

// 1. Chat Assistant
void chatbot() {
    string question;

    cout << "\nWelcome to Student Assistant!\n";
    cout << "Type exit to go back.\n";

    while (true) {
        cout << "\nYou: ";
        getline(cin, question);

        if (question == "exit") {
            break;
        }
        else if (question == "hello") {
            cout << "Assistant: Hello! How are you?\n";
        }
        else if (question == "study") {
            cout << "Assistant: Make a timetable and study daily.\n";
        }
        else if (question == "cpp") {
            cout << "Assistant: C++ is a programming language.\n";
        }
        else if (question == "dsa") {
            cout << "Assistant: Start DSA with arrays and strings.\n";
        }
        else {
            cout << "Assistant: Sorry, I don't understand.\n";
        }
    }
}

// 2. Notes Manager
void notesManager(vector<string>& notes) {
    int choice;

    do {
        cout << "\n===== NOTES MANAGER =====\n";
        cout << "1. Add Note\n";
        cout << "2. View Notes\n";
        cout << "0. Back to Main Menu\n";

        cout << "\nEnter your choice: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            string note;

            cout << "Enter your note: ";
            getline(cin, note);

            notes.push_back(note);
            saveNotes(notes);

            cout << "Note added successfully!\n";
        }
        else if (choice == 2) {
            cout << "\nYour Notes:\n";

            if (notes.empty()) {
                cout << "No notes available.\n";
            }
            else {
                for (int i = 0; i < notes.size(); i++) {
                    cout << i + 1 << ". " << notes[i] << endl;
                }
            }
        }
        else if (choice != 0) {
            cout << "Invalid choice!\n";
        }

    } while (choice != 0);
}

// 3. Study Task Manager
void studyTaskManager(vector<string>& tasks) {
    int choice;

    do {
        cout << "\n===== STUDY TASK MANAGER =====\n";
        cout << "1. Add Study Task\n";
        cout << "2. View Study Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Delete Study Task\n";
        cout << "0. Back to Main Menu\n";

        cout << "\nEnter your choice: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            string task;

            cout << "Enter your study task: ";
            getline(cin, task);

            tasks.push_back(task);
            saveTasks(tasks);

            cout << "Study task added successfully!\n";
        }

        else if (choice == 2) {
            cout << "\nYour Study Tasks:\n";

            if (tasks.empty()) {
                cout << "No study tasks available.\n";
            }
            else {
                for (int i = 0; i < tasks.size(); i++) {
                    if (tasks[i].find("DONE: ") == 0) {
                        cout << i + 1 << ". [Completed] "
                             << tasks[i].substr(6) << endl;
                    }
                    else {
                        cout << i + 1 << ". [Pending] "
                             << tasks[i] << endl;
                    }
                }
            }
        }

        else if (choice == 3) {
            if (tasks.empty()) {
                cout << "No tasks available!\n";
            }
            else {
                int taskNumber;

                cout << "Enter task number to complete: ";
                cin >> taskNumber;
                cin.ignore();

                if (taskNumber >= 1 && taskNumber <= tasks.size()) {
                    if (tasks[taskNumber - 1].find("DONE: ") == 0) {
                        cout << "Task already completed!\n";
                    }
                    else {
                        tasks[taskNumber - 1] =
                            "DONE: " + tasks[taskNumber - 1];

                        saveTasks(tasks);

                        cout << "Task marked as completed!\n";
                    }
                }
                else {
                    cout << "Invalid task number!\n";
                }
            }
        }

        else if (choice == 4) {
            if (tasks.empty()) {
                cout << "No tasks available to delete!\n";
            }
            else {
                int taskNumber;

                cout << "\nEnter task number to delete: ";
                cin >> taskNumber;
                cin.ignore();

                if (taskNumber >= 1 && taskNumber <= tasks.size()) {
                    tasks.erase(tasks.begin() + taskNumber - 1);

                    saveTasks(tasks);

                    cout << "Task deleted successfully!\n";
                }
                else {
                    cout << "Invalid task number!\n";
                }
            }
        }

        else if (choice != 0) {
            cout << "Invalid choice!\n";
        }

    } while (choice != 0);
}

// 4. Quiz Manager
void quizManager() {
    int score = 0;
    char answer;

    cout << "\n===== STUDENT QUIZ =====\n";

    cout << "\n1. Which language is used in this project?\n";
    cout << "A. HTML\n";
    cout << "B. C++\n";
    cout << "C. CSS\n";
    cout << "D. SQL\n";

    cout << "Your answer: ";
    cin >> answer;

    if (answer == 'B' || answer == 'b') {
        cout << "Correct answer!\n";
        score++;
    }
    else {
        cout << "Wrong answer! Correct answer is B.\n";
    }

    cout << "\n2. What does DSA stand for?\n";
    cout << "A. Data Structure and Algorithms\n";
    cout << "B. Digital System Application\n";
    cout << "C. Data Software Application\n";
    cout << "D. Direct System Access\n";

    cout << "Your answer: ";
    cin >> answer;

    if (answer == 'A' || answer == 'a') {
        cout << "Correct answer!\n";
        score++;
    }
    else {
        cout << "Wrong answer! Correct answer is A.\n";
    }

    cout << "\n3. Which keyword is used to create a class in C++?\n";
    cout << "A. function\n";
    cout << "B. object\n";
    cout << "C. class\n";
    cout << "D. define\n";

    cout << "Your answer: ";
    cin >> answer;

    if (answer == 'C' || answer == 'c') {
        cout << "Correct answer!\n";
        score++;
    }
    else {
        cout << "Wrong answer! Correct answer is C.\n";
    }

    cout << "\n===== QUIZ RESULT =====\n";
    cout << "Your Score: " << score << "/3\n";
}

// 5. Main Function
int main() {
    vector<string> notes;
    vector<string> tasks;

    loadNotes(notes);
    loadTasks(tasks);

    int choice;

    do {
        cout << "\n========================\n";
        cout << "  AI STUDENT ASSISTANT\n";
        cout << "========================\n";

        cout << "1. Chat Assistant\n";
        cout << "2. Notes Manager\n";
        cout << "3. Study Task Manager\n";
        cout << "4. Quiz System\n";
        cout << "0. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1:
                chatbot();
                break;

            case 2:
                notesManager(notes);
                break;

            case 3:
                studyTaskManager(tasks);
                break;

            case 4:
                quizManager();
                break;

            case 0:
                cout << "Thank you for using Student Assistant!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}