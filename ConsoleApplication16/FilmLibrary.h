#pragma once
#include "Film.h"
#include <vector>
#include <algorithm>
class FilmLibrary
{
public:
    void menu();
    void addFilm();
    void removeFilm();
    void findFilm();
    void printAllFilms();
    void sortFilms();

private:
    vector<Film> films;
    int input;
    void printAllFilmsHelper(const vector<Film>& filmsToPrint);
};
