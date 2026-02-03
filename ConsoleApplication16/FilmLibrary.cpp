#include "FilmLibrary.h"
void FilmLibrary::menu()
{
    bool flag = true;
    while (flag)
    {
        cout << "1) добавить фильм" << endl;
        cout << "2) удалить фильм" << endl;
        cout << "3) найти фильм" << endl;
        cout << "4) показать все фильмы" << endl;
        cout << "5) Сортировать фильмы" << endl;
        cout << "6) Выйти из программы" << endl;
        cout << "Выберите действие: ";
        cin >> input;
        switch (input)
        {
        case 1:
            addFilm();
            break;
        case 2:
            removeFilm();
            break;
        case 3:
            findFilm();
            break;
        case 4:
            printAllFilms();
            break;
        case 5:
            sortFilms();
            break;
        case 6:
            flag = false;
            break;
        default:
            cout << "неверный выбор, попробуйте снова" << endl;
            break;
        }
    }
}
void FilmLibrary::addFilm()
{
    string title;
    int year;
    double rating;

    cout << "введите название фильма: ";
    cin.ignore();
    getline(cin, title);
    cout << "введите год выпуска: ";
    cin >> year;
    cout << "введите рейтинг (0-10): ";
    cin >> rating;
    Film newFilm(title, year, rating);
    films.push_back(newFilm);
    cout << "фильм " << title << " добавлен" << endl;
}
void FilmLibrary::removeFilm()
{
    if (films.empty())
    {
        cout << "библиотека пуста" << endl;
        return;
    }
    string titleToRemove;
    cout << "введите название фильма для удаления: ";
    cin.ignore();
    getline(cin, titleToRemove);
    auto it = find_if(films.begin(), films.end(),
        [&titleToRemove](const Film& film)
        {
            return film.getTitle() == titleToRemove;
        });
    if (it != films.end())
    {
        films.erase(it);
        cout << "фильм " << titleToRemove << " удален" << endl;
    }
    else
    {
        cout << "фильм с названием " << titleToRemove << " не найден" << endl;
    }
}
void FilmLibrary::findFilm()
{
    if (films.empty())
    {
        cout << "библиотека пуста" << endl;
        return;
    }
    string titleToFind;
    cout << "введите название фильма для поиска: ";
    cin.ignore();
    getline(cin, titleToFind);

    auto it = find_if(films.begin(), films.end(),
        [&titleToFind](const Film& film)
        {
            return film.getTitle() == titleToFind;
        });

    if (it != films.end())
    {
        cout << "фильм найден:" << endl;
        it->printInfo();
    }
    else
    {
        cout << "фильм с названием " << titleToFind << " не найден" << endl;
    }
}
void FilmLibrary::printAllFilms()
{
    if (films.empty())
    {
        cout << "библиотека пуста" << endl;
        return;
    }
    printAllFilmsHelper(films);
}
void FilmLibrary::printAllFilmsHelper(const vector<Film>& filmsToPrint)
{
    for (size_t i = 0; i < filmsToPrint.size(); i++)
    {
        cout << "фильм " << i + 1 << ":" << endl;
        filmsToPrint[i].printInfo();
    }
}
void FilmLibrary::sortFilms()
{
    if (films.empty())
    {
        cout << "библиотека пуста" << endl;
        return;
    }
    int choice;
    cout << "сортировать по:" << endl;
    cout << "1) названию" << endl;
    cout << "2) году выпуска" << endl;
    cout << "3) рейтингу" << endl;
    cout << "выберите критерий: ";
    cin >> choice;
    vector<Film> sortedFilms = films;
    switch (choice)
    {
    case 1:
        sort(sortedFilms.begin(), sortedFilms.end(),
            [](const Film& a, const Film& b)
            {
                return a.getTitle() < b.getTitle();
            });
        cout << "фильмы отсортированы по названию:" << endl;
        break;
    case 2:
        sort(sortedFilms.begin(), sortedFilms.end(),
            [](const Film& a, const Film& b)
            {
                return a.getYear() < b.getYear();
            });
        cout << "фильмы отсортированы по году выпуска:" << endl;
        break;
    case 3:
        sort(sortedFilms.begin(), sortedFilms.end(),
            [](const Film& a, const Film& b)
            {
                return a.getRating() > b.getRating();
            });
        cout << "фильмы отсортированы по рейтингу (по убыванию):" << endl;
        break;
    default:
        cout << "неверный выбор" << endl;
        return;
    }
    printAllFilmsHelper(sortedFilms);
}