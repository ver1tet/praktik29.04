#include <iostream>
#include <string>
#include <Windows.h>
using namespace std;


//1
//struct Complex {
//    double real;
//    double imag;
//};
//
//Complex add(Complex a, Complex b) {
//    Complex res;
//    res.real = a.real + b.real;
//    res.imag = a.imag + b.imag;
//    return res;
//}
//
//Complex sub(Complex a, Complex b) {
//    Complex res;
//    res.real = a.real - b.real;
//    res.imag = a.imag - b.imag;
//    return res;
//}
//
//Complex mul(Complex a, Complex b) {
//    Complex res;
//    res.real = a.real * b.real - a.imag * b.imag;
//    res.imag = a.real * b.imag + a.imag * b.real;
//    return res;
//}
//
//Complex div(Complex a, Complex b) {
//    Complex res;
//    double denom = b.real * b.real + b.imag * b.imag;
//    res.real = (a.real * b.real + a.imag * b.imag) / denom;
//    res.imag = (a.imag * b.real - a.real * b.imag) / denom;
//    return res;
//}
//
//
//void print(Complex c) {
//    if (c.imag >= 0)
//        cout << c.real << " + " << c.imag << "i";
//    else
//        cout << c.real << " - " << -c.imag << "i";
//}
//
//int main() {
//    SetConsoleOutputCP(1251);
//    Complex x, y;
//
//    cout << "Введите первое комплексное число (real imag): ";
//    cin >> x.real >> x.imag;
//
//    cout << "Введите второе комплексное число (real imag): ";
//    cin >> y.real >> y.imag;
//
//    cout << "Сумма: "; print(add(x, y)); cout << endl;
//    cout << "Разность: "; print(sub(x, y)); cout << endl;
//    cout << "Произведение: "; print(mul(x, y)); cout << endl;
//    cout << "Частное: "; print(div(x, y)); cout << endl;
//
//    return 0;
//}

//2
//#include <iostream>
//#include <string>
//using namespace std;
//
//struct Car {
//    double length;
//    double clearance;
//    double engineVolume;
//    double enginePower;
//    double wheelDiameter;
//    string color;
//    string transmission;
//
//    void setValues() {
//        cout << "Довжина: "; cin >> length;
//        cout << "Кліренс: "; cin >> clearance;
//        cout << "Об'єм двигуна: "; cin >> engineVolume;
//        cout << "Потужність двигуна: "; cin >> enginePower;
//        cout << "Діаметр коліс: "; cin >> wheelDiameter;
//        cout << "Колір: "; cin.ignore(); getline(cin, color);
//        cout << "Тип коробки передач: "; getline(cin, transmission);
//    }
//
//    void display() {
//        cout << "Довжина: " << length << "\nКліренс: " << clearance
//            << "\nОб'єм двигуна: " << engineVolume << "\nПотужність двигуна: " << enginePower
//            << "\nДіаметр коліс: " << wheelDiameter << "\nКолір: " << color
//            << "\nТип коробки передач: " << transmission << "\n";
//    }
//};
//
//bool searchByColor(const Car& car, const string& query) {
//    return car.color == query;
//}
//
//bool searchByTransmission(const Car& car, const string& query) {
//    return car.transmission == query;
//}
//
//int main() {
//    const int N = 3;
//    Car cars[N];
//
//    cout << "Введіть інформацію про " << N << " автомобілів:\n";
//    for (int i = 0; i < N; ++i) {
//        cout << "Автомобіль #" << i + 1 << ":\n";
//        cars[i].setValues();
//    }
//
//    cout << "\nВідображення даних про автомобілі:\n";
//    for (int i = 0; i < N; ++i) {
//        cout << "Автомобіль #" << i + 1 << ":\n";
//        cars[i].display();
//    }
//
//    string query;
//    cout << "\nПошук за кольором: ";
//    getline(cin, query);
//
//    cout << "Результати пошуку:\n";
//    bool found = false;
//    for (int i = 0; i < N; ++i) {
//        if (searchByColor(cars[i], query)) {
//            cars[i].display();
//            found = true;
//        }
//    }
//    if (!found) cout << "Автомобілі з таким кольором не знайдено.\n";
//
//    return 0;
//}


//4
//struct LivingBeing {
//    double speed;
//    string type;
//    string color;
//
//
//    double flightSpeed;
//    bool isHoofed;
//    int iq;
//
//    void input() {
//        cout << "Тип (птах/худоба/людина): ";
//        getline(cin, type);
//        cout << "Колір: ";
//        getline(cin, color);
//        cout << "Швидкість пересування: ";
//        cin >> speed;
//        cin.ignore();
//
//        if (type == "птах") {
//            cout << "Швидкість польоту: ";
//            cin >> flightSpeed;
//        }
//        else if (type == "худоба") {
//            cout << "Парнокопитна (1 - так, 0 - ні): ";
//            int temp; cin >> temp;
//            isHoofed = temp;
//        }
//        else if (type == "людина") {
//            cout << "Рівень IQ: ";
//            cin >> iq;
//        }
//        cin.ignore();
//    }
//
//    void print() {
//        cout << "Тип: " << type << "\nКолір: " << color
//            << "\nШвидкість пересування: " << speed << '\n';
//
//        if (type == "птах")
//            cout << "Швидкість польоту: " << flightSpeed << "\n\n";
//        else if (type == "худоба")
//            cout << "Парнокопитна: " << (isHoofed ? "так" : "ні") << "\n\n";
//        else if (type == "людина")
//            cout << "IQ: " << iq << "\n\n";
//    }
//};
//
//int main() {
//    const int SIZE = 10;
//    LivingBeing beings[SIZE];
//
//    cout << "Введіть інформацію про 10 живих сутностей:\n";
//    for (int i = 0; i < SIZE; ++i) {
//        cout << "Сутність #" << i + 1 << ":\n";
//        beings[i].input();
//    }
//
//    cout << "\nУвесь список:\n";
//    for (int i = 0; i < SIZE; ++i)
//        beings[i].print();
//
//    int index;
//    cout << "Введіть номер сутності (1-10) для редагування: ";
//    cin >> index;
//    cin.ignore();
//    if (index >= 1 && index <= SIZE) {
//        beings[index - 1].input();
//    }
//
//    string searchType;
//    cout << "Пошук за типом (птах/худоба/людина): ";
//    getline(cin, searchType);
//    for (int i = 0; i < SIZE; ++i)
//        if (beings[i].type == searchType)
//            beings[i].print();
//
//    return 0;
//}


//5

//struct Student {
//    string surname;
//    string group;
//    int marks[5];
//};
//
//bool isExcellent(const Student& s) {
//    int count = 0;
//    for (int i = 0; i < 5; ++i)
//        if (s.marks[i] == 5)
//            ++count;
//    return count >= 4;
//}
//
//bool isFailing(const Student& s) {
//    int count = 0;
//    for (int i = 0; i < 5; ++i)
//        if (s.marks[i] <= 3)
//            ++count;
//    return count >= 3;
//}
//
//int main() {
//    int size;
//    cout << "Введіть кількість студентів: ";
//    cin >> size;
//    cin.ignore();
//
//    Student* students = new Student[size];
//
//    for (int i = 0; i < size; ++i) {
//        cout << "Студент #" << i + 1 << ":\n";
//        cout << "Прізвище: ";
//        getline(cin, students[i].surname);
//        cout << "Група: ";
//        getline(cin, students[i].group);
//        cout << "Оцінки (5): ";
//        for (int j = 0; j < 5; ++j)
//            cin >> students[i].marks[j];
//        cin.ignore();
//    }
//
//    cout << "\nВідмінники:\n";
//    for (int i = 0; i < size; ++i)
//        if (isExcellent(students[i]))
//            cout << students[i].surname << ", група: " << students[i].group << "\n";
//
//    cout << "\nДвієчники:\n";
//    for (int i = 0; i < size; ++i)
//        if (isFailing(students[i]))
//            cout << students[i].surname << ", група: " << students[i].group << "\n";
//
//    delete[] students;
//    return 0;
//}


//3


//struct Book {
//    string title;
//    string author;
//    string publisher;
//    string genre;
//
//    void display() {
//        cout << "Назва: " << title << "\nАвтор: " << author
//            << "\nВидавництво: " << publisher << "\nЖанр: " << genre << "\n\n";
//    }
//};
//
//void editBook(Book& book) {
//    cout << "Введіть нову назву: ";
//    getline(cin, book.title);
//    cout << "Введіть нового автора: ";
//    getline(cin, book.author);
//    cout << "Введіть нове видавництво: ";
//    getline(cin, book.publisher);
//    cout << "Введіть новий жанр: ";
//    getline(cin, book.genre);
//}
//
//void printAllBooks(Book books[], int size) {
//    for (int i = 0; i < size; ++i) {
//        cout << "Книга #" << i + 1 << ":\n";
//        books[i].display();
//    }
//}
//
//void searchByAuthor(Book books[], int size, const string& author) {
//    bool found = false;
//    for (int i = 0; i < size; ++i) {
//        if (books[i].author == author) {
//            books[i].display();
//            found = true;
//        }
//    }
//    if (!found) cout << "Книг автора '" << author << "' не знайдено.\n";
//}
//
//void searchByTitle(Book books[], int size, const string& title) {
//    bool found = false;
//    for (int i = 0; i < size; ++i) {
//        if (books[i].title == title) {
//            books[i].display();
//            found = true;
//        }
//    }
//    if (!found) cout << "Книг з назвою '" << title << "' не знайдено.\n";
//}
//
//void sortByTitle(Book books[], int size) {
//    for (int i = 0; i < size - 1; ++i)
//        for (int j = i + 1; j < size; ++j)
//            if (books[i].title > books[j].title)
//                swap(books[i], books[j]);
//}
//
//void sortByAuthor(Book books[], int size) {
//    for (int i = 0; i < size - 1; ++i)
//        for (int j = i + 1; j < size; ++j)
//            if (books[i].author > books[j].author)
//                swap(books[i], books[j]);
//}
//
//void sortByPublisher(Book books[], int size) {
//    for (int i = 0; i < size - 1; ++i)
//        for (int j = i + 1; j < size; ++j)
//            if (books[i].publisher > books[j].publisher)
//                swap(books[i], books[j]);
//}
//
//int main() {
//    const int N = 10;
//    Book library[N];
//
//    cout << "Введіть інформацію про 10 книг:\n";
//    for (int i = 0; i < N; ++i) {
//        cout << "Книга #" << i + 1 << ":\n";
//        cout << "Назва: "; getline(cin, library[i].title);
//        cout << "Автор: "; getline(cin, library[i].author);
//        cout << "Видавництво: "; getline(cin, library[i].publisher);
//        cout << "Жанр: "; getline(cin, library[i].genre);
//    }
//
//    cout << "\nВсі книги:\n";
//    printAllBooks(library, N);
//
//    cout << "Редагувати книгу #3:\n";
//    editBook(library[2]);
//
//    cout << "\nКниги після редагування:\n";
//    printAllBooks(library, N);
//
//    string authorQuery, titleQuery;
//
//    cout << "Пошук книг за автором: ";
//    getline(cin, authorQuery);
//    searchByAuthor(library, N, authorQuery);
//
//    cout << "Пошук книг за назвою: ";
//    getline(cin, titleQuery);
//    searchByTitle(library, N, titleQuery);
//
//    cout << "\nСортування книг за назвою:\n";
//    sortByTitle(library, N);
//    printAllBooks(library, N);
//
//    cout << "Сортування книг за автором:\n";
//    sortByAuthor(library, N);
//    printAllBooks(library, N);
//
//    cout << "Сортування книг за видавництвом:\n";
//    sortByPublisher(library, N);
//    printAllBooks(library, N);
//
//    return 0;
//}
