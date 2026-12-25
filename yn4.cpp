#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>
using namespace std;
/// цвета консоли
void setConsoleColor(int bgColor) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, (bgColor << 4) | 15); // 15 - белый текст
}
/// Функция для работы с праздником
void workWithHoliday() {
    string holiday;
    ifstream fin("holiday.txt");
    if (fin.is_open()) {
        getline(fin, holiday);
        fin.close();
        cout << "Сохранённый праздник: " << holiday << endl;
    }
    cout << "Введите ваш любимый праздник: ";
    getline(cin, holiday);
    ofstream fout("holiday.txt");
    if (fout.is_open()) {
        fout << holiday;
        fout.close();
    }
}
/// Функция для работы с цветом фона
void workWithColor() {
    int bgColor = 0; /// чёрный по умолчанию
    ifstream fin("color.txt");
    if (fin.is_open()) {
        fin >> bgColor;
        fin.close();
        setConsoleColor(bgColor);
        cout << "Восстановлен сохранённый цвет фона" << endl;
    }
    cout << "Выберите цвет фона (0-чёрный, 1-синий, 2-зелёный, 3-голубой, 4-красный, 5-пурпурный, 6-жёлтый, 7-белый): ";
    cin >> bgColor;
    /// Проверка корректности ввода
    while (bgColor < 0 || bgColor > 7) {
        cout << "Неверный ввод. Попробуйте ещё раз: ";
        cin >> bgColor;
    }
    setConsoleColor(bgColor);
    ofstream fout("color.txt");
    if (fout.is_open()) {
        fout << bgColor;
        fout.close();
    }
}
int main() {
    setlocale(0, "");
    workWithHoliday();
    workWithColor();

    cout << "\nНаслаждайтесь праздником в выбранном цвете!" << endl;
    return 0;
}