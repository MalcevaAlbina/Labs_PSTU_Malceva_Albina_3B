#include <clocale>
#include <iostream>  // Подключаем библиотеку для вывода на экран
using namespace std; // Используем стандартное пространство имён

// Функция для одного числа
template <typename T>
double sum(T number)
{
    return number; // Возвращаем число
}

// Функция для нескольких чисел
template <typename T, typename... Args>
double sum(T first, Args... rest)
{
    return first + sum(rest...); // Складываем первое число с остальными
}

// Функция для вычисления среднего арифметического
template <typename... Args>
double average(Args... numbers)
{
    // Делим сумму чисел на их количество
    return sum(numbers...) / sizeof...(numbers);
}

int main()
{
    setlocale(LC_ALL, "Russian");
    // Вызываем функцию с четырьмя числами
    cout << "Среднее: " << average(10, 20, 30, 40) << endl;
    // Вызываем функцию с тремя числами
    cout << "Среднее: " << average(5, 15, 25) << endl;
    // Вызываем функцию с двумя числами
    cout << "Среднее: " << average(2, 4) << endl;

    return 0; // Завершаем программу
}
