
class student{
private:
  int pointsWhenJoined;
  int points;

public:
  student(int pointsWhenJoined):pointsWhenJoined(pointsWhenJoined),points(pointsWhenJoined){}
int getPoints() const{
    return points - pointsWhenJoined;
  }
  void addPoints(int pointsToAdd) {
    points+= pointsToAdd;
  }

};