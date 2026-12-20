
#include <iostream>
#include <vector>
#include <string>
#include <cassert>
#include <iomanip>
#include <limits>
using namespace std;

struct Patient {
    int id;
    string name;
    int age;
    double fee;
};

int findPatient(const vector<Patient> &v, int id) {
    for (int i = 0; i < (int)v.size(); i++) {
        if (v[i].id == id)
            return i;
    }

    return -1;
}

double totalFees(const vector<Patient> &v) {
    double total = 0;

    for (const Patient &p : v)
        total += p.fee;

    return total;
}

int main() {
    vector<Patient> test = {
        {1, "Ali", 20, 500},
        {2, "Sara", 25, 800},
        {3, "Ahmed", 30, 300}
    };

    assert(totalFees(test) == 1600);

    vector<Patient> patients;
    int choice;
    int nextID = 1;

    do {
        cout << "\n\n1. Add Patient";
        cout << "\n2. Show All Patients";
        cout << "\n3. Search Patient";
        cout << "\n4. Total Fees and Oldest Patient";
        cout << "\n0. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {

            case 1: {
                Patient p;

                p.id = nextID++;

                cout << "Enter patient name: ";
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                getline(cin, p.name);

                do {
                    cout << "Enter age (0-120): ";
                    cin >> p.age;
                } while (p.age < 0 || p.age > 120);

                do {
                    cout << "Enter fee: ";
                    cin >> p.fee;
                } while (p.fee < 0);

                patients.push_back(p);

                cout << "Patient Added!";
                cout << "\nPatient ID: " << p.id;

                break;
            }

            case 2: {
                if (patients.empty()) {
                    cout << "No patients available!";
                    break;
                }

                cout << "\nID\tName\tAge\tFee\n";

                for (const Patient &p : patients) {
                    cout << p.id << "\t"
                         << p.name << "\t"
                         << p.age << "\t"
                         << p.fee << endl;
                }

                // Nested loop for table line
                for (int i = 0; i < 2; i++) {
                    for (int j = 0; j < 20; j++)
                        cout << "-";
                    cout << endl;
                }

                break;
            }

            case 3: {
                int id;

                cout << "Enter patient ID: ";
                cin >> id;

                int index = findPatient(patients, id);

                if (index != -1) {
                    cout << "Patient Found!";
                    cout << "\nName: " << patients[index].name;
                    cout << "\nAge: " << patients[index].age;
                    cout << "\nFee: " << patients[index].fee;
                } else {
                    cout << "Patient Not Found!";
                }

                break;
            }

            case 4: {
                if (patients.empty()) {
                    cout << "No patients available!";
                    break;
                }

                cout << "Total Fees: "
                     << totalFees(patients);

                int oldest = 0;

                for (int i = 1; i < (int)patients.size(); i++) {
                    if (patients[i].age > patients[oldest].age)
                        oldest = i;
                }

                cout << "\nOldest Patient: "
                     << patients[oldest].name;

                cout << "\nAge: "
                     << patients[oldest].age;

                break;
            }

            case 0:
                cout << "Program Ended.";
                break;

            default:
                cout << "Invalid Choice!";
        }

    } while (choice != 0);

    return 0;
}
