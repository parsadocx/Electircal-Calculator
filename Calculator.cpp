#include <iostream>
using namespace std;

int main()
{
    double current;
    double resistance;
    double power;
    double voltage;
    int calculateMode;

    cout << "Enter Current[0] or Resistance[1] or Power[2] Options to Compute: ";
    cin >> calculateMode;

    switch(calculateMode) {
        case 0:
            cout << "Enter Voltage: " << endl;
            cin >> voltage;
            cout << "Enter Resistance: " << endl;
            cin >> resistance;
            current = voltage / resistance;
            cout << "Current Is: " << current << endl;
            break;
        case 1:
            cout << "Enter Voltage: " << endl;
            cin >> voltage;
            cout << "Enter Current: " << endl;
            cin >> current;
            resistance = voltage / current;
            cout << "Resistance Is:" << resistance << endl;
            break;
        case 2:
            cout << "Enter Voltage: " << endl;
            cin >> voltage;
            cout << "Enter Current: " << endl;
            cin >> current;
            power = voltage * current;
            cout << "Power Is: " << power << endl;
            break;
        default:
            cout << "Please Enter a valid Phrase!";
    }
}
