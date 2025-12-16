

class course{
private:
    int points;
    AVL<int,student*> students;
public:
    course(int points):points(points){}



    bool isStudentEnrolled(int studentId)  {
        return students.find(studentId) != nullptr;
    }

    void enrollStudent(int studentId, student* student) {
        students.insert(studentId,student);
    }
    void removeStudent(int studentId) {
        students.remove(studentId);
    }

    int getPoints() const {
        return points;
    }
};