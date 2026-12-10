#ifndef LIBRARY_H
#define LIBRARY_H
#include <vector>
#include <iostream>
#include "book.h"
using namespace std;

class Library
{
public:
    Library();

    void add(const Book& book);
    void remove(int id);
    size_t size() const;

    friend ostream& operator<<(ostream& os, const Library& lib);

private:
    vector<Book> books_;
};
#endif
