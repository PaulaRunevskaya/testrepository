#include <iostream>

/// Функция для расчета расстояния
/// Принимает скорость (speed) и время (time), возвращает пройденное расстояние
double calculateDistance(double speed, double time) {
    return speed * time;
}

int main() {
    setlocale(LC_ALL, "Russian");
    // Входные данные
    double speed = 60.5; // например, км/ч
    double time = 2.5;   // например, часа

    // Вызов функции и сохранение результата
    double distance = calculateDistance(speed, time);

    // Вывод результата на экран
    std::cout << "При скорости " << speed << " и времени " << time
        << " пройденное расстояние равно: " << distance << std::endl;

    return 0;
}
