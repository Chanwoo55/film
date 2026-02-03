#include "Film.h"
Film::Film() : title(""), year(0), rating(0.0) {}
Film::Film(string title, int year, double rating)
    : title(title), year(year), rating(rating) {
}
string Film::getTitle() const
{
    return title;
}
int Film::getYear() const
{
    return year;
}
double Film::getRating() const
{
    return rating;
}
void Film::setTitle(string title)
{
    this->title = title;
}
void Film::setYear(int year)
{
    this->year = year;
}
void Film::setRating(double rating)
{
    this->rating = rating;
}
void Film::printInfo() const
{
    cout << "название: " << title << endl;
    cout << "год выпуска: " << year << endl;
    cout << "рейтинг: " << rating << "/10" << endl;
}