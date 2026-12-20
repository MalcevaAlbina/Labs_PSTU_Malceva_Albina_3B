#include <Windows.h>
#include <clocale>
#include <iostream> // Библиотека для ввода и вывода
#include <string>   // Библиотека для работы со строками
using namespace std;

// Создаём структуру для хранения данных студента
struct Student
{
    string surname; // Фамилия
    int course;     // Курс
    string group;   // Группа
};

// Функция с параметрами по умолчанию
void printStudent(string surname = "Иванова", int course = 1, string group = "РИС-26-3Б")
{
    Student student; // Создаём переменную структуры
    student.surname = surname; // Записываем фамилию
    student.course = course;   // Записываем курс
    student.group = group;     // Записываем группу
    cout << "Фамилия: " << student.surname << endl;
    cout << "Курс: " << student.course << endl;
    cout << "Группа: " << student.group << endl;
}

int main()
{
    setlocale(LC_ALL, "Russian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    string surname; // Переменная для фамилии
    int course;     // Переменная для курса
    string group;   // Переменная для группы
    // Первый вызов - используем все значения по умолчанию
    cout << "Первый вызов (значения по умолчанию):" << endl;
    printStudent();
    // Второй вызов - вводим фамилию с клавиатуры
    cout << endl << "Введите фамилию: ";
    cin >> surname;
    cout << endl << "Второй вызов:" << endl;
    printStudent(surname); // Курс и группа берутся по умолчанию
    // Третий вызов - вводим все параметры
    cout << endl << "Введите фамилию: ";
    cin >> surname;

    cout << "Введите курс: ";
    cin >> course;

    cout << "Введите группу: ";
    cin >> group;

    cout << endl << "Третий вызов:" << endl;
    printStudent(surname, course, group);

    return 0; // Завершаем программу
}
