#include "Aspirant.h"
#include <iostream>
#include <fstream>

// Конструктор
Aspirant::Aspirant(const string& n, int a, const string& s, const string& c, const string& i,
    const string& f, const string& gn, double avg, const string& topic, bool defended, int pubs)
    : Student(n, a, s, c, i, f, gn, avg),
    researchTopic(topic),
    hasDefended(defended),
    publicationsCount(pubs) {
}

// Геттеры
string Aspirant::getResearchTopic() const { return researchTopic; }
bool Aspirant::getHasDefended() const { return hasDefended; }
int Aspirant::getPublicationsCount() const { return publicationsCount; }

// Сеттеры
void Aspirant::setResearchTopic(const string& topic) { researchTopic = topic; }
void Aspirant::setHasDefended(bool defended) { hasDefended = defended; }
void Aspirant::setPublicationsCount(int pubs) { publicationsCount = pubs; }

// Новый метод вывода информации(аспиранта)
void Aspirant::displayInfo() const {
    Student::displayInfo();  // Вызываем метод базового класса
    cout << "| Тема исследования: " << researchTopic << "\n";
    cout << "| Защитил кандидатскую: "
        << (hasDefended ? "Да" : "Нет") << "\n";
    cout << "| Количество публикаций: " << publicationsCount << "\n";
    cout << "--------------------------------------\n";
}

// Дополнительный метод
void Aspirant::defendDissertation() {
    hasDefended = true;
    cout << name << " успешно защитил кандидатскую диссертацию!\n";
}

// сохранение
void Aspirant::saveToFile(const string& filename) const {
    ofstream fout(filename, ios::app);

    fout << name << endl;
    fout << age << endl;
    fout << state << endl;
    fout << cityInstitution << endl;
    fout << institution << endl;
    fout << faculty << endl;
    fout << groupNumber << endl;
    fout << averageGrade << endl;

    fout << researchTopic << "\n";
    fout << (hasDefended ? "Да" : "Нет") << "\n";
    fout << publicationsCount << "\n";    

    fout.close();
}
// загрузка
void Aspirant::loadFromFile(const string& filename) {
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
    fin.ignore();

    getline(fin, researchTopic);

    fin >> hasDefended;
    fin >> publicationsCount;

    fin.close();
}
