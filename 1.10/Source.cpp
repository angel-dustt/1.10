#include <iostream>
#include <locale>
using namespace std;

bool isLeap(int year) {
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

int daysInMonth(int month, int year) {
    int days[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if (month == 2 && isLeap(year)) return 29;
    return days[month - 1];
}

int dateToDays(int d, int m, int y) {
    int total = 0;

    for (int i = 1; i < y; i++)
        total += isLeap(i) ? 366 : 365;

    for (int i = 1; i < m; i++)
        total += daysInMonth(i, y);

    total += d;

    return total;
}

void task1() {
    int d1, m1, y1, d2, m2, y2;

    cout << "Введите первую дату (день месяц год): ";
    cin >> d1 >> m1 >> y1;

    cout << "Введите вторую дату (день месяц год): ";
    cin >> d2 >> m2 >> y2;

    int t1 = dateToDays(d1, m1, y1);
    int t2 = dateToDays(d2, m2, y2);

    int diff = t1 - t2;
    if (diff < 0) diff = -diff;

    cout << "Разница в днях: " << diff << "\n";
}

double average(int arr[], int n) {
    double sum = 0;
    for (int i = 0; i < n; i++)
        sum += arr[i];
    return sum / n;
}

void task2() {
    int n;
    cout << "Введите размер массива: ";
    cin >> n;

    int* arr = new int[n];
    cout << "Введите элементы массива:\n";

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Среднее арифметическое: " << average(arr, n) << "\n";

    delete[] arr;
}

void countElements(int arr[], int n, int& pos, int& neg, int& zero) {
    pos = neg = zero = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) pos++;
        else if (arr[i] < 0) neg++;
        else zero++;
    }
}

void task3() {
    int n;
    cout << "Введите размер массива: ";
    cin >> n;

    int* arr = new int[n];
    cout << "Введите элементы массива:\n";

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int pos, neg, zero;
    countElements(arr, n, pos, neg, zero);

    cout << "Положительных: " << pos << "\n";
    cout << "Отрицательных: " << neg << "\n";
    cout << "Нулевых: " << zero << "\n";

    delete[] arr;
}

int main() {
    setlocale(LC_ALL, "Ru");

    while (true) {
        cout << "\nМеню:\n";
        cout << "1 - Задание 1\n";
        cout << "2 - Задание 2\n";
        cout << "3 - Задание 3\n";
        cout << "0 - Выход\n";
        cout << "Выберите пункт: ";

        int choice;
        cin >> choice;

        if (choice == 1) task1();
        else if (choice == 2) task2();
        else if (choice == 3) task3();
        else if (choice == 0) break;
        else cout << "Неверный ввод.\n";
    }

    return 0;
}
