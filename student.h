class student {
private:
    int pointsWhenJoined;
    int pointsFromCourses;
    int enrolledCourses;

public:
    student(int pointsWhenJoined): pointsWhenJoined(pointsWhenJoined),
                                   pointsFromCourses(0),
                                   enrolledCourses(0) {
    }

    bool isEnrolled() const {
        return enrolledCourses > 0;
    }

    void addEnroll() {
        enrolledCourses++;
    }

    void removeEnroll() {
        enrolledCourses--;
    }

    int getPointsFromCourses() const {
        return pointsFromCourses;
    }

    int getPointsWhenJoined() const {
        return pointsWhenJoined;
    }

    void addPoints(int pointsToAdd) {
        pointsFromCourses += pointsToAdd;
    }
};
