
#include <iostream>
#include <cassert>
using namespace std;

// Function 1: Check parcel weight
bool isValidParcel(double weightKg)
{
    return (weightKg > 0 && weightKg <= 30);
}

// Function 2: Calculate shipping cost
double shippingCost(double weightKg, double distanceKm,
                    bool express = false)
{
    double cost = 120 + (40 * weightKg) + (5 * distanceKm);

    if (express == true)
    {
        cost = cost * 1.25;
    }

    return cost;
}

int main()
{
    // Testing functions using assert
    assert(shippingCost(2, 10) == 250);
    assert(shippingCost(2, 10, true) == 312.5);
    assert(shippingCost(0.5, 0) == 140);

    assert(isValidParcel(0) == false);
    assert(isValidParcel(30) == true);
    assert(isValidParcel(31) == false);

    double weightKg, distanceKm;
    int express;

    cout << "Enter parcel weight (kg): ";
    cin >> weightKg;

    cout << "Enter distance (km): ";
    cin >> distanceKm;

    cout << "Express delivery? (1 = Yes, 0 = No): ";
    cin >> express;

    if (!isValidParcel(weightKg))
    {
        cout << "Invalid parcel weight!";
    }
    else if (distanceKm < 0 || (express != 0 && express != 1))
    {
        cout << "Invalid distance or express choice!";
    }
    else
    {
        double cost = shippingCost(weightKg, distanceKm, express);

        cout << "Shipping cost: Rs. " << cost;
    }

    return 0;
}
