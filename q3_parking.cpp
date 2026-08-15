#include <iostream>
using namespace std;

class Parking {
private:
    int vehicleId;
    int hour;
    float rate;

public:
    // Constructor to initialize data members
    Parking(int id, int hr, float r) {
        vehicleId = id;
        hour = hr;
        rate = r;
    }

    // User-defined copy constructor: member-by-member copy
    Parking(const Parking& p) {
        cout << "Copy constructor called for vehicle ID " << p.vehicleId << endl;
        vehicleId = p.vehicleId;
        hour = p.hour;
        rate = p.rate;
    }

    // Computes and displays the charge; totalVehicles decides discount eligibility
    float calculateCharge(int totalVehicles) const {
        float charge = hour * rate;
        if (totalVehicles > 10) {
            charge = charge - (charge * 0.10f); // 10% discount
        }
        return charge;
    }

    void display(int totalVehicles) const {
        float charge = calculateCharge(totalVehicles);
        cout << "Vehicle ID: " << vehicleId
             << " | Hours: " << hour
             << " | Rate/hr: " << rate
             << " | Total Charge: " << charge << endl;
    }
};

int main() {
    const int totalVehicles = 12; // exceeds 10, so discount applies

    Parking cars[totalVehicles] = {
        Parking(1, 3, 20.0f), Parking(2, 5, 20.0f), Parking(3, 2, 20.0f),
        Parking(4, 4, 20.0f), Parking(5, 6, 20.0f), Parking(6, 1, 20.0f),
        Parking(7, 8, 20.0f), Parking(8, 3, 20.0f), Parking(9, 7, 20.0f),
        Parking(10, 2, 20.0f), Parking(11, 5, 20.0f), Parking(12, 4, 20.0f)
    };

    cout << "Total vehicles: " << totalVehicles << " (discount applies since > 10)\n" << endl;
    for (int i = 0; i < totalVehicles; i++) {
        cars[i].display(totalVehicles);
    }

    cout << "\nDemonstrating the copy constructor:" << endl;
    Parking copyOfCar1 = cars[0]; // invokes the user-defined copy constructor
    copyOfCar1.display(totalVehicles);

    return 0;
}
