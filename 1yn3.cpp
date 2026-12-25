#include <iostream>
using namespace std;

double calculateDistance(double speed, double time) {
    return speed * time;
}

int main() {
    setlocale(LC_ALL, "Russian");
    double speed = 60.5;
    double time = 2.5;
    double distance = calculateDistance(speed, time);
    cout << "При скорости " << speed << " и времени " << time
        << " пройденное расстояние равно: " << distance << endl;
    return 0;
}
