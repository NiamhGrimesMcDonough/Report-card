#include <iostream>
#include <fstream>
#include <string>
#include <list>
using namespace std;
// Takes in 6 subjects and returns a list of them
list<string> GetSubjects(){
    list<string> subjects;
    cout << "Enter 6 subjects: ";
    for (int i = 0; i < 6; i++) {
        string subject;
        cin >> subject;
        subjects.push_back(subject);
    }
    return subjects;
}
// Takes in a name and returns it
string GetName(){
    string name;
    cout << "Enter name: ";
    cin >> name;
    return name;
}
// Takes in number of absences and returns it
string GetAbsences(){
    string absences;
    cout << "Enter number of absences: ";
    cin >> absences;
    return absences;
}
string GetSchoolDays(){
    string schoolDays;
    cout << "Enter number of days school was open total: ";
    cin >> schoolDays;
    return schoolDays;
}
// Takes in 6 grades and returns a list of them
list<string> GetGrades(){
    list<string> grades;
    cout << "Enter 6 respective grades: ";
    for (int i = 0; i < 6; i++) {
        string grade;
        cin >> grade;
        grades.push_back(grade);
    }
    return grades;
}

// Takes in name, 6 subjects, and 6 grades and writes to a file
int WriteToFile(string schooldays, string absences, list<string> grades, list<string> subjects, string name){
    // Print to file
    ofstream outFile("report_card.txt");
    outFile << "Report Card for " << name << endl << endl;
    outFile << "Subjects and Grades:" << endl;
    auto subIt = subjects.begin();
    auto gradeIt = grades.begin();
    while (subIt != subjects.end() && gradeIt != grades.end()) {
        outFile << *subIt << ": " << *gradeIt << endl;
        ++subIt;
        ++gradeIt;
    }
    outFile << endl << "Attendance: " << absences << " out of " << schooldays << " days" << endl;
    outFile.close();
    return 0;
}

int main(){
    WriteToFile(GetSchoolDays(), GetAbscences(), GetGrades(), GetSubjects(), GetName());
    return 0;
}
