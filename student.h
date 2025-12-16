
class student{
private:
  int points;
  int pointsWhenJoined;
public:
  student(int pointsWhenJoined):pointsWhenJoined(pointsWhenJoined),points(pointsWhenJoined){}
int getPoints() const{
    return points - pointsWhenJoined;
  }
  void addPoints(int pointsToAdd) {
    points+= pointsToAdd;
  }

};