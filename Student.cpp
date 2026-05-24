
#include "Student.h"
#include <iostream>
#include <fstream>

// Конструктор
Student::Student(const string& n, int a, const string& s, const string& c, const string& i,
    const string& f, const string& gn, double avg)
    : name(n), age(a), state(s), cityInstitution(c), institution(i),
    faculty(f), groupNumber(gn), averageGrade(avg) {
}

// Геттеры
string Student::getName() const { return name; }
int Student::getAge() const { return age; }
string Student::getState() const { return state; }
string Student::getCityInstitution() const { return cityInstitution; }
string Student::getInstitution() const { return institution; }
string Student::getFaculty() const { return faculty; }
string Student::getGroupNumber() const { return groupNumber; }
double Student::getAverageGrade() const { return averageGrade; }

// Сеттеры
void Student::setName(const string& n) { name = n; }
void Student::setAge(int a) { age = a; }
void Student::setState(const string& s) { state = s; }
void Student::setCityInstitution(const string& c) { cityInstitution = c; }
void Student::setInstitution(const string& i) { institution = i; }
void Student::setFaculty(const string& f) { faculty = f; }
void Student::setGroupNumber(const string& gn) { groupNumber = gn; }
void Student::setAverageGrade(double avg) { averageGrade = avg; }

// вывод информации
void Student::displayInfo() const {
    cout << "| Студент: " << name << "\n";
    cout << "| Возраст: " << age << "\n";
    cout << "| Страна: " << state << "\n";
    cout << "| Учебное заведение: " << institution << "\n";
    cout << "| Город учебного заведения: " << cityInstitution << "\n";
    cout << "| Факультет: " << faculty << "\n";
    cout << "| Номер группы: " << groupNumber << "\n";
    cout << "| Средний балл: " << averageGrade << "\n";
    cout << "-------------------------------------\n";
    /*cout << endl;*/
}
// сохранение в файл
void Student::saveToFile(const string& filename) const {
    ofstream fout(filename, ios::app);

    fout << name << endl;
    fout << age << endl;
    fout << state << endl;
    fout << cityInstitution << endl;
    fout << institution << endl;
    fout << faculty << endl;
    fout << groupNumber << endl;
    fout << averageGrade << endl;

    fout.close();
}

// загрузка из файла
void Student::loadFromFile(const string& filename) {
    ifstream fin(filename);

    getline(fin, name);
    fin >> age;
    fin.ignore();

    getline(fin, state);
    getline(fin, cityInstitution);
    getline(fin, institution);
    getline(fin, faculty);
    getline(fin, groupNumber);
    fin >> averageGrade;

    fin.close();
}






//////////////////////////////////
//bool Student::saveToFile(const std::string& filename) const {
//    std::ofstream outFile(filename, std::ios::out | std::ios::binary);
//    if (!outFile.is_open()) {
//        std::cerr << "Ошибка: не удалось открыть файл " << filename << " для записи\n";
//        return false;
//    }
//
//    // Сохраняем все поля по порядку
//    size_t len;
//
//    len = name.length();
//    outFile.write(reinterpret_cast<const char*>(&len), sizeof(len));
//    outFile.write(name.c_str(), len);
//
//    outFile.write(reinterpret_cast<const char*>(&age), sizeof(age));
//
//    len = state.length();
//    outFile.write(reinterpret_cast<const char*>(&len), sizeof(len));
//    outFile.write(state.c_str(), len);
//
//    len = cityInstitution.length();
//    outFile.write(reinterpret_cast<const char*>(&len), sizeof(len));
//    outFile.write(cityInstitution.c_str(), len);
//
//    len = institution.length();
//    outFile.write(reinterpret_cast<const char*>(&len), sizeof(len));
//    outFile.write(institution.c_str(), len);
//
//    len = faculty.length();
//    outFile.write(reinterpret_cast<const char*>(&len), sizeof(len));
//    outFile.write(faculty.c_str(), len);
//
//    len = groupNumber.length();
//    outFile.write(reinterpret_cast<const char*>(&len), sizeof(len));
//    outFile.write(groupNumber.c_str(), len);
//
//    outFile.write(reinterpret_cast<const char*>(&averageGrade), sizeof(averageGrade));
//
//    if (!outFile) {
//        std::cerr << "Ошибка записи в файл " << filename << "\n";
//        outFile.close();
//        return false;
//    }
//    outFile.close();
//    return true;
//}
//
//bool Student::loadFromFile(const std::string& filename) {
//    std::ifstream inFile(filename, std::ios::in | std::ios::binary);
//    if (!inFile.is_open()) {
//        std::cerr << "Ошибка: не удалось открыть файл " << filename << " для чтения\n";
//        return false;
//    }
//
//    // Очищаем текущие данные
//    name.clear();
//    state.clear();
//    cityInstitution.clear();
//    institution.clear();
//    faculty.clear();
//    groupNumber.clear();
//
//    size_t len;
//    char* buffer;
//
//    // Загружаем имя
//    if (!inFile.read(reinterpret_cast<char*>(&len), sizeof(len))) goto error;
//    buffer = new char[len + 1];
//    if (!inFile.read(buffer, len)) { delete[] buffer; goto error; }
//    buffer[len] = '\0';
//    name = std::string(buffer);
//    delete[] buffer;
//
//    // Загружаем возраст
//    if (!inFile.read(reinterpret_cast<char*>(&age), sizeof(age))) goto error;
//
//    // Загружаем страну
//    if (!inFile.read(reinterpret_cast<char*>(&len), sizeof(len))) goto error;
//    buffer = new char[len + 1];
//    if (!inFile.read(buffer, len)) { delete[] buffer; goto error; }
//    buffer[len] = '\0';
//    state = std::string(buffer);
//    delete[] buffer;
//
//    // Аналогично загружаем остальные строки
//    if (!inFile.read(reinterpret_cast<char*>(&len), sizeof(len))) goto error;
//    buffer = new char[len + 1];
//    if (!inFile.read(buffer, len)) { delete[] buffer; goto error; }
//    buffer[len] = '\0';
//    cityInstitution = std::string(buffer);
//    delete[] buffer;
//
//    if (!inFile.read(reinterpret_cast<char*>(&len), sizeof(len))) goto error;
//    buffer = new char[len + 1];
//    if (!inFile.read(buffer, len)) { delete[] buffer; goto error; }
//    buffer[len] = '\0';
//    institution = std::string(buffer);
//    delete[] buffer;
//
//    if (!inFile.read(reinterpret_cast<char*>(&len), sizeof(len))) goto error;
//    buffer = new char[len + 1];
//    if (!inFile.read(buffer, len)) { delete[] buffer; goto error; }
//    buffer[len] = '\0';
//    faculty = std::string(buffer);
//    delete[] buffer;
//
//    if (!inFile.read(reinterpret_cast<char*>(&len), sizeof(len))) goto error;
//    buffer = new char[len + 1];
//    if (!inFile.read(buffer, len)) { delete[] buffer; goto error; }
//    buffer[len] = '\0';
//    groupNumber = std::string(buffer);
//    delete[] buffer;
//
//    // Загружаем средний балл
//    if (!inFile.read(reinterpret_cast<char*>(&averageGrade), sizeof(averageGrade))) goto error;
//
//    inFile.close();
//    return true;
//
//error:
//    std::cerr << "Ошибка чтения из файла " << filename << "\n";
//    inFile.close();
//    return false;
//}