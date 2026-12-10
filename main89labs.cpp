#include <iostream>
#include <array>
#include <vector>
#include <string>
#include <stdexcept>
#include <clocale>
#include "book.h"
#include "library.h"

using namespace std;

double average_pages(Book books[], int size)
{
    int total = 0;

    for (int i = 0; i < size; ++i)
    {
        total += books[i].pages();
    }

    return static_cast<double>(total) / size;
}

double average_pages(const array<Book, 5>& books)
{
    int total = 0;

    for (const Book& book : books)
    {
        total += book.pages();
    }

    return static_cast<double>(total) / books.size();
}

void part1()
{
    cout << "\n=== Часть 1. C-style массивы ===" << endl;

    Book books[5] = {
        Book("Война и мир", "Лев Толстой", 1869, 1225),
        Book("1984", "Джордж Оруэлл", 1949, 328),
        Book("Хоббит", "Дж. Р. Р. Толкин", 1937, 310),
        Book("Дюна", "Фрэнк Герберт", 1965, 412),
        Book("Основание", "Айзек Азимов", 1951, 255)
    };

    for (int i = 0; i < 5; ++i)
    {
        cout << books[i].description() << endl;
    }

    cout << "Среднее количество страниц: "
        << average_pages(books, 5) << endl;

    cout << "Эксперимент с выходом за границы массива пропущен" << endl;
}

void part2()
{
    cout << "\n=== Часть 2. Массив std::array ===" << endl;

    array<Book, 5> books = {
        Book("Война и мир", "Лев Толстой", 1869, 1225),
        Book("1984", "Джордж Оруэлл", 1949, 328),
        Book("Хоббит", "Дж. Р. Р. Толкин", 1937, 310),
        Book("Дюна", "Фрэнк Герберт", 1965, 412),
        Book("Основание", "Айзек Азимов", 1951, 255)
    };

    cout << "Вывод через индекс:" << endl;

    for (size_t i = 0; i < books.size(); ++i)
    {
        cout << books[i].description() << endl;
    }

    cout << "\nВывод через range-based for:" << endl;

    for (const auto& book : books)
    {
        cout << book.description() << endl;
    }

    cout << "\nПроверка выхода за границы:" << endl;

    try
    {
        books.at(7) = Book("Fake", "Nobody", 2000, 100);
    }
    catch (const out_of_range& e)
    {
        cout << "Ошибка: обращение к элементу за границами массива" << endl;
    }

    cout << "Среднее количество страниц: "
        << average_pages(books) << endl;
}

void part3()
{
    cout << "\n=== Часть 3. Динамический массив vector ===" << endl;

    vector<Book> books = {
        Book("Война и мир", "Лев Толстой", 1869, 1225),
        Book("1984", "Джордж Оруэлл", 1949, 328),
        Book("Хоббит", "Дж. Р. Р. Толкин", 1937, 310)
    };

    cout << "Количество книг до добавления: " << books.size() << endl;

    books.push_back(Book("Дюна", "Фрэнк Герберт", 1965, 412));
    books.push_back(Book("Основание", "Айзек Азимов", 1951, 255));

    cout << "Количество книг после добавления: " << books.size() << endl;

    cout << "\nУдаление последней книги:" << endl;
    cout << "До удаления: " << books.size() << endl;

    books.pop_back();

    cout << "После удаления: " << books.size() << endl;

    books.erase(books.begin() + 1);

    cout << "\nКниги после удаления второй книги:" << endl;

    for (const Book& book : books)
    {
        cout << book.description() << endl;
    }

    books.resize(5, Book("Unknown", "Unknown", 2000, 100));

    cout << "\nПосле увеличения размера до 5:" << endl;

    for (const Book& book : books)
    {
        cout << book.description() << endl;
    }

    cout << "Количество книг: " << books.size() << endl;

    books.erase(books.begin() + 2, books.end());

    cout << "\nПосле уменьшения размера до 2:" << endl;

    for (const Book& book : books)
    {
        cout << book.description() << endl;
    }

    cout << "Количество книг: " << books.size() << endl;
}

void part4()
{
    cout << "\n=== Часть 4. Класс Library ===" << endl;

    Library lib;
        lib.add(Book("Война и мир", "Лев Толстой", 1869, 1225)),
        lib.add(Book("1984", "Джордж Оруэлл", 1949, 328)),
        lib.add(Book("Хоббит", "Дж. Р. Р. Толкин", 1937, 310)),
        lib.add(Book("Дюна", "Фрэнк Герберт", 1965, 412));

    cout << "Содержимое библиотеки:" << endl;
    cout << lib;

    lib.remove(1);

    cout << "\nБиблиотека после удаления книги с индексом 1:" << endl;
    cout << lib;

    cout << "Количество книг в библиотеке: " << lib.size() << endl;
}

int main()
{
    setlocale(LC_ALL, "Russian");
    part1();
    part2();
    part3();
    part4();
    return 0;
}
