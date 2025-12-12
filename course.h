

class course{
private:
    int courseID;
    int points;
    AVL<student> students;
public:
    course(int courseID,int points):courseID(courseID),points(points),students(){}


    bool operator<(const course& other) const {
        return this->courseID < other.courseID;
    }
    bool operator>(const course& other) const {
        return this->courseID > other.courseID;
    }
    bool operator==(const course& other) const {
        return this->courseID == other.courseID;
    }
};