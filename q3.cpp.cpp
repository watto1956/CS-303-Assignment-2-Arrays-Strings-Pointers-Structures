
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int runs;
    int total;
    int highest = 0;
    int bestTeam = 0;

    for (int team = 1; team <= 4; team++)
    {
        total = 0;  // Reset total for every team

        for (int match = 1; match <= 3; match++)
        {
            cout << "Team " << team
                 << ", match " << match
                 << " runs: ";

            cin >> runs;

            while (runs < 0 || runs > 500)
            {
                cout << "Invalid runs! Enter again: ";
                cin >> runs;
            }

            total += runs;
        }

        double average = total / 3.0;

        cout << "Team " << team
             << " total: " << total;

        cout << "   average: "
             << fixed << setprecision(2)
             << average << endl;

        if (team == 1 || total > highest)
        {
            highest = total;
            bestTeam = team;
        }
    }

    cout << "\nBest team: Team " << bestTeam
         << " with " << highest << " runs";

    return 0;
}
