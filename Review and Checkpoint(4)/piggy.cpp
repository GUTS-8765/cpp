#include <iostream>

using namespace std;

int main() {
    int goal;
    cout << "Enter the goal (RUB): ";
    cin >> goal;

    if (goal < 1) {
        cout << "Error: the goal must be at least 1" << endl;
        return 0;
    }
    int deposit;
    do {
        cout << "Enter the contribution amount (RUB): ";
        cin >> deposit;
        if (deposit < 1) {
            cout << "The contribution must be at least 1" << endl;
        }
    } while (deposit < 1);
    int total = 0;
    int count = 0;

    while (total < goal && count < 50) {
        total += deposit;
        count++;
    }
    if (total < goal) {
        cout << "Goal unreachable: the limit of 50 contributions has been reached" << endl;
        cout << "Accumulated: " << total << " RUB" << endl;
        return 0;
    }
    int overpayment = total - goal;

    cout << "Contributions: " << count << endl;
    cout << "In the piggy bank: " << total << " RUB" << endl;
    cout << "Overpayment: " << overpayment << " RUB" << endl;
    cout << "Status: " << (overpayment == 0 ? "exact amount collected" : "collected with a surplus") << endl;

    for (int i = 0; i < count; i++) {
        for (int j = 0; j < deposit; j++) {
            cout << '#';
        }
        cout << endl;
    }

    return 0;
}
