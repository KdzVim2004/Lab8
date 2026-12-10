#include "book.h"
using namespace std;

Book::Book(string title, string author, int year, int pages)
    : title_(title), author_(author), year_(year), pages_(pages){}

string Book::title() const
{
    return title_;
}

string Book::author() const
{
    return author_;
}

int Book::year() const
{
    return year_;
}

int Book::pages() const
{
    return pages_;
}

string Book::description() const
{
    return "Название: " + title_ +
        ", автор: " + author_ +
        ", год: " + to_string(year_) +
        ", страниц: " + to_string(pages_);
}