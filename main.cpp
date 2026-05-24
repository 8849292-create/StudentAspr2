// StudentAspr.cpp : 
//


#include <iostream>
#include "Student.h"
#include "Aspirant.h"
#include <windows.h>
#include <clocale>

int main() {

    setlocale(LC_ALL, "");
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Student st1("Иван Иванов", 20, "Украина", "Львов", "ЛНУ", "Компьютерные науки", "KN-21", 89.5);
    Aspirant a1("Петров Петр", 27, "Украина", "Киев", "КПИ", "Информатика", "ASP-11", 95.5,
        "Искусственный интеллект", false, 12);    

    // сохранить
    st1.saveToFile("student.txt");
    a1.saveToFile("student.txt"); 
    
    Student st2("", 0, "", "", "", "", "", 0);
    Aspirant a2("", 0, "", "", "", "", "", 0, "", false, 0);

    st2.loadFromFile("student.txt");
    a2.loadFromFile("student.txt");

    // вывод загруженных данных
    st2.displayInfo();
    a2.displayInfo();

    return 0;
}
    
