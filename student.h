

class student{
private:
  int studentID;
  int points;
  int pointsWhenJoined;
public:
  student(int studentID,int pointsWhenJoined):studentID(studentID),pointsWhenJoined(pointsWhenJoined),points(pointsWhenJoined){}
int getPoints() const{
    return points - pointsWhenJoined;
  }
  void addPoints(int pointsToAdd) {
    points+= pointsToAdd;
  }
  bool operator<(const student& other) const {
    return this->studentID < other.studentID;
  }
  bool operator>(const student& other) const {
    return this->studentID > other.studentID;
  }
  bool operator==(const student& other) const {
    return this->studentID == other.studentID;
  }
};