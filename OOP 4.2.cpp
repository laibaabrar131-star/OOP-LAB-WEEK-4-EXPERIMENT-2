#include <iostream>
#include <iomanip>
using namespace std;
class Circle {
private:
    double radius;
    double pi = 3.14159; // Initialized as requested
public:
        Circle() {
        radius = 0.0;    }
    Circle(double r) {
        radius = r;    }
    void setRadius(double r) {
        radius = r;    }
    double getRadius() const {
        return radius;    }
    double getArea() const {
        return pi * radius * radius;    }
    double getDiameter() const {
        return radius * 2;    }
    double getCircumference() const {
        return 2 * pi * radius;    }
};

int main() {
    double userRadius;
    cout << "Enter the radius of the circle: ";
    cin >> userRadius;
    Circle myCircle(userRadius);
    // Display the results with fixed precision
    cout << fixed << setprecision(4) << endl;
    cout << "Results for a circle with radius " << myCircle.getRadius() << ":" << endl;
    cout << "------------------------------------------" << endl;
    cout << "Area:          " << myCircle.getArea() << endl;
    cout << "Diameter:      " << myCircle.getDiameter() << endl;
    cout << "Circumference: " << myCircle.getCircumference() << endl;

    return 0;
}
