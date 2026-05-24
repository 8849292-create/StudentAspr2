#pragma once

//#ifndef STUDENT_H
//#define STUDENT_H

#include <string>
using namespace std;

//Базовый класс
class Student {
protected:
    string name;                 // ФИО
    int age;                     // возраст
    string state;                // страна
    string cityInstitution;       // город учебного заведения
    string institution;          // учебное заведение
    string faculty;              // факультет
    string groupNumber;           // номер группы
    double averageGrade;          // средний бал

public:
    // Конструктор
    Student(const string& n, int a, const string& s, const string& c, const string& i,
        const string& f, const string& gn, double avg);

    // Геттеры
    string getName() const;
    int getAge() const;
    string getState() const;
    string getCityInstitution() const;
    string getInstitution() const;
    string getFaculty() const;
    string getGroupNumber() const;
    double getAverageGrade() const;

    // Сеттеры
    void setName(const string& n);
    void setAge(int a);
    void setState(const string& s);
    void setCityInstitution(const string& c);
    void setInstitution(const string& i);
    void setFaculty(const string& f);
    void setGroupNumber(const string& gn);
    void setAverageGrade(double avg);

    //  вывод информации
    virtual void displayInfo() const;

    // сохранение и загрузка
    void saveToFile(const string& filename) const;
    void loadFromFile(const string& filename);

    // деструктор
    ~Student() {}
};

//#endif // STUDENT_H
