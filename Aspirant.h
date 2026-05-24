#pragma once

//#ifndef ASPIRANT_H
//#define ASPIRANT_H

#include "Student.h"

// дочерний класс, наследует студента
class Aspirant : public Student {
private:
    string researchTopic;      // тема диссертации
    bool hasDefended;           // Защитил или нет 
    int publicationsCount;      // Количество публикаций

public:
    // Конструктор — вызывает конструктор базового класса
    Aspirant(const string& n, int a, const string& s, const string& c, const string& i,
        const string& f, const string& gn, double avg, const string& topic, bool defended = false,
        int pubs = 0);

    // Геттеры для новых полей
    string getResearchTopic() const;
    bool getHasDefended() const;
    int getPublicationsCount() const;

    // Сеттеры для новых полей
    void setResearchTopic(const string& topic);
    void setHasDefended(bool defended);
    void setPublicationsCount(int pubs);

    // Переопределённый метод вывода информации
    void displayInfo() const override;

    // Дополнительный метод для аспиранта
    void defendDissertation();

    // сохранение и загрузка
    void saveToFile(const string& filename) const;
    void loadFromFile(const string& filename);

    // деструктор
    ~Aspirant() {}
};

//#endif // ASPIRANT_H