#include <iostream>
#include <string>
#include <vector>
using namespace std;
class Course {
public:
  string name;
  int credits;
  string grade;
  Course(string name, int credits, string grade) {
    this->name = name;
    this->credits = credits;
    this->grade = grade;
  }
};
class Student {
public:
  string name;
  vector<Course> courses;
  Student(string name) {
    this->name = name;
  }
  void addCourse(Course course) {
    courses.push_back(course);
  }
  double calculateGPA() {
    double totalCredits = 0;
    double totalGradePoints = 0;
    for (Course course : courses) {
      totalCredits += course.credits;
      if (course.grade == "A") {
        totalGradePoints += 4.0 * course.credits;
      } else if (course.grade == "B") {
        totalGradePoints += 3.0 * course.credits;
      } else if (course.grade == "C") {
        totalGradePoints += 2.0 * course.credits;
      } else if (course.grade == "D") {
        totalGradePoints += 1.0 * course.credits;
      }
    }
    return totalGradePoints / totalCredits;
  }
  double calculateCGPA() {
    double totalCredits = 0;
    double totalGradePoints = 0;
    for (Course course : courses) {
      totalCredits += course.credits;
      if (course.grade == "A") {
        totalGradePoints += 4.0 * course.credits;
      } else if (course.grade == "B") {
        totalGradePoints += 3.0 * course.credits;
      } else if (course.grade == "C") {
        totalGradePoints += 2.0 * course.credits;
      } else if (course.grade == "D") {
        totalGradePoints += 1.0 * course.credits;
      }
    }
    return totalGradePoints / totalCredits;
  }
};

