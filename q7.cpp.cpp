
#include <iostream>
#include <iomanip>
#include <cassert>
using namespace std;

// Function 1: Read water usage
double readLitres(int hostel, int day)
{
    double litres;

    do
    {
        cout << "Hostel " << hostel
             << ", day " << day << " litres: ";
        cin >> litres;

        if (litres < 0 || litres > 20000)
        {
            cout << "Invalid: enter a value from 0 to 20000"
                 << endl;
        }

    } while (litres < 0 || litres > 20000);

    return litres;
}

// Function 2: Calculate average
double averageOf(double total, int days)
{
    return total / days;
}

// Function 3: Update peak usage
void updatePeak(double litres, int day,
                double &peakLitres, int &peakDay)
{
    if (litres > peakLitres)
    {
        peakLitres = litres;
        peakDay = day;
    }
}

// Function 4: Check limit
bool isOverLimit(double average, double limit = 4000.0)
{
    return average > limit;
}

int main()
{
    // Test functions before taking input
    assert(averageOf(28000, 7) == 4000);
    assert(isOverLimit(4000) == false);
    assert(isOverLimit(4000.5) == true);
    assert(isOverLimit(4500, 5000) == false);

    double campusTotal = 0;
    double highestTotal = 0;
    int bestHostel = 0;

    // Outer loop: 3 hostels
    for (int hostel = 1; hostel <= 3; hostel++)
    {
        double total = 0;
        double peakLitres = -1;
        int peakDay = 0;

        // Inner loop: 7 days
        for (int day = 1; day <= 7; day++)
        {
            double litres = readLitres(hostel, day);

            total += litres;

            updatePeak(litres, day, peakLitres, peakDay);
        }

        double average = averageOf(total, 7);

        cout << fixed << setprecision(2);

        cout << "\nHostel " << hostel;
        cout << ": total " << total << " L";
        cout << ", average " << average << " L";
        cout << ", peak day " << peakDay;
        cout << " (" << peakLitres << " L)";

        if (isOverLimit(average))
        {
            cout << ", OVER LIMIT";
        }
        else
        {
            cout << ", Within limit";
        }

        cout << endl;

        campusTotal += total;

        if (hostel == 1 || total > highestTotal)
        {
            highestTotal = total;
            bestHostel = hostel;
        }
    }

    cout << "\nCampus total: "
         << campusTotal << " L";

    cout << "\nHighest weekly use: Hostel "
         << bestHostel << endl;

    return 0;
}
