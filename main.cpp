#include <iostream>
#include <cmath>
using namespace std;

struct Pair {
    double first;
    int second;

    bool Init(double f, int s) {
        if (cin.fail()) return false;
        first = f;
        second = s;
        return true;
    }

    void Read() {
        double f;
        int s;
        cout << "Enter a fractional number (first): ";
        cin >> f;
        cout << "Enter an integer (second): ";
        cin >> s;

        if (!Init(f, s)) {
            cout << "Input error! Try again." << endl;
            Read();
        }
    }

    void Display() const {
        cout << "first = " << first << ", second = " << second << endl;
    }

    double Power() const {
        return pow(first, second);
    }
};

int main() {
    Pair p;
    cout << "=== Program for Pair structure ===" << endl;
    p.Read();
    p.Display();
    cout << "Result of first raised to the power of second: "
        << p.Power() << endl;
    return 0;
}