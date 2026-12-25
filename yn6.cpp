#include <iostream>
#include <vector>
#include <string>
#include <clocale>
using namespace std;

class NumberFilter {
private:
    vector<int> numbers;
public:
    void setArray(const int arr[], int size) {
        numbers.clear();

        if (size <= 0 || arr == nullptr) {
            return;
        }
        for (int i = 0; i < size; ++i) {
            numbers.push_back(arr[i]);
        }
    }
    vector<int> filterEven() const {
        vector<int> result;
        for (int number : numbers) {
            if (number % 2 == 0) {
                result.push_back(number);
            }
        }
        return result;
    }
    vector<int> filterOdd() const {
        vector<int> result;

        for (int number : numbers) {
            if (number % 2 != 0) {
                result.push_back(number);
            }
        }
        return result;
    }
    vector<int> filterRange(int min, int max) const {
        vector<int> result;

        if (min > max) {
            return result;
        }
        for (int number : numbers) {
            if (number >= min && number <= max) {
                result.push_back(number);
            }
        }
        return result;
    }
};
void printNumbers(const vector<int>& values) {
    if (values.empty()) {
        cout << "Нет подходящих чисел";
    }
    else {
        for (int number : values) {
            cout << number << " ";
        }
    }
    cout << endl;
}
int main() {
    setlocale(LC_ALL, "Russian");
    const int size = 10;
    int arr[size] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    NumberFilter filter;
    filter.setArray(arr, size);
    cout << "Исходный массив: ";
    printNumbers(vector<int>(arr, arr + size));
    cout << "Четные числа: ";
    printNumbers(filter.filterEven());
    cout << "Нечетные числа: ";
    printNumbers(filter.filterOdd());
    int min, max;
    cout << "Введите начало диапазона: ";
    cin >> min;
    cout << "Введите конец диапазона: ";
    cin >> max;
    if (min > max) {
        cout << "Ошибка: начало диапазона не должно быть больше конца."
            << endl;
    }
    else {
        cout << "Числа в диапазоне [" << min << "; " << max << "]: ";
        printNumbers(filter.filterRange(min, max));
    }
    return 0;
}
