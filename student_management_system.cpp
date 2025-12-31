#include <iostream>
#include <vector>
#include <map>
#include <string>
using namespace std;

// Base class Student
class Student {
private:
    string name;
    int rollNumber;
    int age;
    map<string, int> grades; // course name -> grade

public:
    // Constructor
    Student(string n, int r, int a) : name(n), rollNumber(r), age(a) {}

    // Setters
    void setName(string n) { name = n; }
    void setAge(int a) { age = a; }

    // Getters
    string getName() { return name; }
    int getRollNumber() { return rollNumber; }
    int getAge() { return age; }

    // Add or update grade
    void addGrade(string course, int grade) {
        grades[course] = grade;
    }

    // Display student details
    void display() {
        cout << "Name: " << name << ", Roll No: " << rollNumber << ", Age: " << age << endl;
        cout << "Grades: " << endl;
        for (auto &g : grades) {
            cout << g.first << ": " << g.second << endl;
        }
    }

    // Calculate average grade
    double calculateAverage() {
        if (grades.empty()) return 0.0;
        double sum = 0;
        for (auto &g : grades) {
            sum += g.second;
        }
        return sum / grades.size();
    }
};

// Derived class GraduateStudent
class GraduateStudent : public Student {
private:
    string researchTopic;
public:
    GraduateStudent(string n, int r, int a, string topic) 
        : Student(n, r, a), researchTopic(topic) {}

    void setResearchTopic(string topic) { researchTopic = topic; }
    string getResearchTopic() { return researchTopic; }

    void display() {
        Student::display();
        cout << "Research Topic: " << researchTopic << endl;
    }
};

// Simple Course class
class Course {
private:
    string courseName;
    string courseCode;
public:
    Course(string name, string code) : courseName(name), courseCode(code) {}
    string getCourseName() { return courseName; }
    string getCourseCode() { return courseCode; }
    void displayCourse() {
        cout << "Course: " << courseName << " (" << courseCode << ")" << endl;
    }
};

int main() {
    vector<Student> students;
    vector<GraduateStudent> gradStudents;

    // Adding normal students
    Student s1("Alice", 101, 20);
    s1.addGrade("Math", 85);
    s1.addGrade("Physics", 90);
    students.push_back(s1);

    Student s2("Bob", 102, 21);
    s2.addGrade("Math", 75);
    s2.addGrade("Physics", 80);
    students.push_back(s2);

    // Adding graduate student
    GraduateStudent g1("Charlie", 201, 24, "AI Research");
    g1.addGrade("AI", 95);
    gradStudents.push_back(g1);

    // Display students
    cout << "=== Undergrad Students ===" << endl;
    for (auto &s : students) {
        s.display();
        cout << "Average Grade: " << s.calculateAverage() << endl;
        cout << "-------------------------" << endl;
    }

    cout << "=== Graduate Students ===" << endl;
    for (auto &g : gradStudents) {
        g.display();
        cout << "Average Grade: " << g.calculateAverage() << endl;
        cout << "-------------------------" << endl;
    }

    return 0;
}
