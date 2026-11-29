
#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {

    vector<string> memories;
    vector<int> importance;

    int choice;

    cout << "=====================================\n";
    cout << "          MEMORY VAULT\n";
    cout << "     DIGITAL MEMORY SIMULATOR\n";
    cout << "=====================================\n";

    do {

        cout << "\n1. Store New Memory";
        cout << "\n2. View All Memories";
        cout << "\n3. Search Memory";
        cout << "\n4. Delete Memory";
        cout << "\n5. Memory Statistics";
        cout << "\n6. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;

        if (choice == 1) {

            string memory;
            int level;

            cin.ignore();

            cout << "\nEnter memory: ";
            getline(cin, memory);

            cout << "Enter importance (1-10): ";
            cin >> level;

            if (level >= 1 && level <= 10) {

                memories.push_back(memory);
                importance.push_back(level);

                cout << "\nMemory successfully stored!\n";

            }
            else {

                cout << "\nInvalid importance level!\n";

            }

        }

        else if (choice == 2) {

            cout << "\n========== STORED MEMORIES ==========\n";

            if (memories.size() == 0) {

                cout << "No memories available.\n";

            }

            for (int i = 0; i < memories.size(); i++) {

                cout << "\nMemory " << i + 1 << ": ";
                cout << memories[i];

                cout << "\nImportance: ";
                cout << importance[i] << "/10\n";

            }

        }

        else if (choice == 3) {

            string search;
            bool found = false;

            cin.ignore();

            cout << "\nEnter memory to search: ";
            getline(cin, search);

            for (int i = 0; i < memories.size(); i++) {

                if (memories[i] == search) {

                    cout << "\nMemory Found!";
                    cout << "\nContent: " << memories[i];
                    cout << "\nImportance: " << importance[i] << "/10\n";

                    found = true;

                }

            }

            if (found == false) {

                cout << "\nMemory not found.\n";

            }

        }

        else if (choice == 4) {

            int position;

            cout << "\nEnter memory number to delete: ";
            cin >> position;

            if (position >= 1 && position <= memories.size()) {

                memories.erase(memories.begin() + position - 1);
                importance.erase(importance.begin() + position - 1);

                cout << "\nMemory deleted successfully!\n";

            }

            else {

                cout << "\nInvalid memory number!\n";

            }

        }

        else if (choice == 5) {

            int total = memories.size();
            int high = 0;
            int low = 0;

            for (int i = 0; i < importance.size(); i++) {

                if (importance[i] >= 8) {
                    high++;
                }

                else if (importance[i] <= 3) {
                    low++;
                }

            }

            cout << "\n========== MEMORY STATISTICS ==========\n";

            cout << "Total Memories: " << total << endl;
            cout << "Highly Important: " << high << endl;
            cout << "Low Importance: " << low << endl;

            cout << "Normal Memories: " << total - high - low << endl;

        }

        else if (choice == 6) {

            cout << "\nClosing Memory Vault...\n";
            cout << "Thank you for using MEMORY VAULT!\n";

        }

        else {

            cout << "\nInvalid choice! Try again.\n";

        }

    } while (choice != 6);

    return 0;
}
