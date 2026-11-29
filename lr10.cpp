#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

struct Student
{
    string surname;
    string name;    
    int age;      
    double avg;     
};


void printStudents(const vector<Student>& students, const string& title)
{
    cout << title << ":\n";
    for (const auto& st : students)
    {
        cout << st.surname << " " << st.name << " | возраст: " << st.age << " | балл: " << st.avg << '\n';
    }
    cout << '\n';
}

int main()
{   setlocale(LC_ALL, "ru_RU.UTF-8");
    vector<Student> s = {
        {"Ivanov", "Ivan", 19, 4.5},
        {"Petrov", "Petr", 18, 4.8},
        {"Ivanov", "Alexey", 19, 4.9},
        {"Sidorov", "Maxim", 18, 4.2}
    };

    
    sort(s.begin(), s.end(), [](const Student& a, const Student& b) {
        return a.avg > b.avg;
    });
    printStudents(s, "1. По среднему баллу (по убыванию)");

    
    sort(s.begin(), s.end(), [](const Student& a, const Student& b) {
        if (a.surname != b.surname)
            return a.surname < b.surname;
        return a.name < b.name;
    });
    printStudents(s, "2. По фамилии и имени (по алфавиту)");

   
    sort(s.begin(), s.end(), [](const Student& a, const Student& b) {
        if (a.age != b.age)
            return a.age < b.age;
        return a.avg > b.avg;
    });
    printStudents(s, "3. По возрасту и среднему баллу");

    return 0;
}

