#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;

double calculateAngle(int hour, int minute) {
    // Calculate the angle between the hour and minute hand
    double minuteAngle = minute * 6;                    // 360 / 60
    double hourAngle = (hour % 12) * 30 + minute * 0.5; // 360 / 12 + (minute / 60) * 30
    double angle = fabs(hourAngle - minuteAngle);

    // Return the smallest angle (either the interior or the exterior)
    return min(angle, 360 - angle);
}

double moveCost(double angle, double costPerDegree, double directionCost) {
    return angle * costPerDegree + directionCost;
}

int main() {
    int A, B, X, Y;     // Costs
    int hour, minute;   // Current time
    double targetAngle; // Target angle to form

    // Input: costs, time and target angle
    cin >> A >> B >> X >> Y;
    cin >> hour >> minute;
    cin >> targetAngle;

    // Calculate current angle between hands
    double currentAngle = calculateAngle(hour, minute);

    // Calculate the cost for forming the target angle
    double clockwiseCost =
        moveCost(targetAngle, X, A); // Hour hand clockwise, minute hand anti-clockwise
    double anticlockwiseCost =
        moveCost(targetAngle, Y, B); // Hour hand anti-clockwise, minute hand clockwise

    // Return the minimum cost
    cout << "Minimum cost to form the target angle: " << min(clockwiseCost, anticlockwiseCost)
         << endl;

    return 0;
}
