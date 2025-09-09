#include <iostream>
#include <vector>
#include <string>
#include <iomanip> 
using namespace std;

class Course {
private:
    string courseName;
    int totalMarks;
    int obtainedMarks;

public:
    Course(string name, int total, int obtained)
        : courseName(name), totalMarks(total), obtainedMarks(obtained) {}

    int getCredits() const {
        return totalMarks / 10;
    }

    double getGradePoints() const {
        return (obtainedMarks / (double)totalMarks) * 10.0;
    }

    string getCourseName() const {
        return courseName;
    }
};

class Student {
private:
    vector<Course> courses;

public:
    void addCourse(const Course& course) {
        courses.push_back(course);
    }

    double calculateGPA() {
        double totalGradePoints = 0.0;
        int totalCredits = 0;

        for (const auto& course : courses) {
            totalGradePoints += course.getGradePoints() * course.getCredits();
            totalCredits += course.getCredits();
        }

        return (totalCredits > 0) ? totalGradePoints / totalCredits : 0.0;
    }
};

int main() {
    Student student;
    int n;
    cout << "Enter number of courses: ";
    cin >> n;

    for (int i = 0; i < n; ++i) {
        string name;
        int total, obtained;

        cout << "\nCourse " << i + 1 << " name: ";
        cin >> name;
        cout << "Total marks: ";
        cin >> total;
        cout << "Obtained marks: ";
        cin >> obtained;

        Course c(name, total, obtained);
        student.addCourse(c);
    }

    double gpa = student.calculateGPA();

    cout << fixed << setprecision(2); 
    cout << "\nYour GPA is: " << setw(5) << gpa << endl;

    return 0;
}