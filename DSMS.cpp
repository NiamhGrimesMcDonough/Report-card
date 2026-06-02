#include <iostream>
#include <fstream>
#include <string>
#include <list>
using namespace std;

int main(){
    string name;
    list<string> subjects;
    list<string> grades;

    cout << "Enter name: ";
    cin >> name;
    cout << "Enter subjects: ";
    for (int i = 0; i < 6; i++) {
        string subject;
        cin >> subject;
        subjects.push_back(subject);
    }
    cout << "Respective grades: ";
    for (int i = 0; i < 6; i++) {
        string grade;
        cin >> grade;
        grades.push_back(grade);
    }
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
    outFile.close();
    return 0;
}
