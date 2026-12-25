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
