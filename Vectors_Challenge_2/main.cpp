#include <iostream>
#include <vector>
#include <limits>
#include <algorithm>
using namespace std;

int main() {
    vector<double> grades;
    int choice;

    do {
        cout << "\n--- Grade Analysis Menu ---\n";
        cout << "1. Add a Grade\n";
        cout << "2. Display All Grades\n";
        cout << "3. Calculate Average Grade\n";
        cout << "4. Find Highest and Lowest Grade\n";
        cout << "5. Count Grades Above Threshold\n";
        cout << "6. Quit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Try again.\n";
            continue;
        }

        switch (choice) {
            case 1: {
                double grade;
                cout << "Enter a grade: ";
                cin >> grade;
                if (!cin.fail()) {
                    grades.push_back(grade);
                } else {
                    cout << "Invalid grade!\n";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }
                break;
            }
            case 2: {
                cout << "Grades: ";
                for (double g : grades) cout << g << " ";
                cout << "\n";
                break;
            }
            case 3: {
                if (grades.empty()) cout << "No grades entered.\n";
                else {
                    double sum = 0;
                    for (double g : grades) sum += g;
                    cout << "Average = " << (sum / grades.size()) << "\n";
                }
                break;
            }
            case 4: {
                if (grades.empty()) cout << "No grades entered.\n";
                else {
                    double minGrade = *min_element(grades.begin(), grades.end());
                    double maxGrade = *max_element(grades.begin(), grades.end());
                    cout << "Lowest = " << minGrade << ", Highest = " << maxGrade << "\n";
                }
                break;
            }
            case 5: {
                if (grades.empty()) cout << "No grades entered.\n";
                else {
                    double threshold;
                    cout << "Enter threshold: ";
                    cin >> threshold;
                    int count = 0;
                    for (double g : grades) {
                        if (g > threshold) count++;
                    }
                    cout << count << " grades are above " << threshold << ".\n";
                }
                break;
            }
            case 6:
                cout << "Womp womp, time to say Goodbye!\n";
                break;
            default:
                cout << "Do it again...pls..\n";
        }
    } while (choice != 6);

    return 0;
}
