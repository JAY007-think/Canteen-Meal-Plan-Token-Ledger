#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Plan {
    int id;
    string name;
    float balance;
};

struct Token {
    int id;
    string meal;
    float cost;
};

class CanteenLedger {
    Plan students[50];
    Token tokens[200];
    int studentCount = 0, tokenCount = 0;

public:
    CanteenLedger() {
        loadData();
    }

    void loadData() {
        ifstream file("tokens.txt");
        string type;

        while (file >> type) {
            if (type == "PLAN") {
                Plan p;
                file >> p.id >> p.name >> p.balance;
                students[studentCount++] = p;
            }
            else if (type == "TOKEN") {
                Token t;
                file >> t.id >> t.meal >> t.cost;
                tokens[tokenCount++] = t;

                for (int i = 0; i < studentCount; i++) {
                    if (students[i].id == t.id)
                        students[i].balance -= t.cost;
                }
            }
        }
        file.close();
    }

    void buyPlan() {
        Plan p;

        cout << "Enter ID, Name and Balance: ";
        cin >> p.id >> p.name >> p.balance;

        students[studentCount++] = p;

        ofstream file("tokens.txt", ios::app);
        file << "PLAN " << p.id << " "
             << p.name << " " << p.balance << endl;
        file.close();

        cout << "Plan purchased!\n";
    }

    void takeToken() {
        int id, choice, index = -1;
        Token t;

        cout << "Enter Student ID: ";
        cin >> id;

        for (int i = 0; i < studentCount; i++) {
            if (students[i].id == id)
                index = i;
        }

        if (index == -1) {
            cout << "Student not found!\n";
            return;
        }

        cout << "1. Breakfast (30)\n2. Lunch (50)\n3. Dinner (40)\n";
        cin >> choice;

        if (choice == 1) {
            t.meal = "Breakfast";
            t.cost = 30;
        }
        else if (choice == 2) {
            t.meal = "Lunch";
            t.cost = 50;
        }
        else if (choice == 3) {
            t.meal = "Dinner";
            t.cost = 40;
        }
        else {
            cout << "Invalid choice!\n";
            return;
        }

        if (students[index].balance < t.cost) {
            cout << "Low balance!\n";
            return;
        }

        t.id = id;
        students[index].balance -= t.cost;
        tokens[tokenCount++] = t;

        ofstream file("tokens.txt", ios::app);
        file << "TOKEN " << t.id << " "
             << t.meal << " " << t.cost << endl;
        file.close();

        cout << "Token generated successfully!\n";
        cout << "Remaining Balance: " << students[index].balance << endl;
    }

    void showHistory() {
        int id;
        cout << "Enter Student ID: ";
        cin >> id;

        for (int i = 0; i < studentCount; i++) {
            if (students[i].id == id) {
                cout << "\nStudent: " << students[i].name << endl;

                for (int j = 0; j < tokenCount; j++) {
                    if (tokens[j].id == id)
                        cout << tokens[j].meal << " - Rs. "
                             << tokens[j].cost << endl;
                }

                cout << "Balance: Rs. " << students[i].balance << endl;
                return;
            }
        }

        cout << "Student not found!\n";
    }

    void menu() {
        int choice;

        do {
            cout << "\n--- CANTEEN LEDGER ---\n";
            cout << "1. Buy Plan\n";
            cout << "2. Take Meal Token\n";
            cout << "3. View History\n";
            cout << "4. Exit\n";
            cout << "Enter choice: ";
            cin >> choice;

            switch (choice) {
                case 1: buyPlan(); break;
                case 2: takeToken(); break;
                case 3: showHistory(); break;
                case 4: cout << "Thank you!\n"; break;
                default: cout << "Invalid choice!\n";
            }
        } while (choice != 4);
    }
};

int main() {
    CanteenLedger canteen;
    canteen.menu();
    return 0;
}
