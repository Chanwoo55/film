#pragma once
#include <iostream>
#include <string>
using namespace std;
class Film
{
public:
    Film();
    Film(string title, int year, double rating);
    string getTitle() const;
    int getYear() const;
    double getRating() const;
    void setTitle(string title);
    void setYear(int year);
    void setRating(double rating);
    void printInfo() const;
private:
    string title;
    int year;
    double rating;
};