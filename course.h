#include "AVL.h"
class student;

class course {
private:
    int points;
    AVL<int, student *> students;
    int enrolledCounter;

public:
    course(int points): points(points), enrolledCounter(0) {
    }

    bool hasStudents() const {
        return enrolledCounter > 0;
    }


    bool isStudentEnrolled(int studentId) {
        return students.find(studentId) != nullptr;
    }

    student *getStudentIfEnrolled(int studentId) {
        student **p = students.find(studentId);
        if (p == nullptr) {
            return nullptr;
        }
        return *p;
    }

    void enrollStudent(int studentId, student *student) {
        students.insert(studentId, student);
        enrolledCounter++;
    }

    void removeStudent(int studentId) {
        students.remove(studentId);
        enrolledCounter--;
    }

    int getPoints() const {
        return points;
    }
};
