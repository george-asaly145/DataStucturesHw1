// You can edit anything you want in this file.
// However you need to implement all public StudentCourseManager function, as provided below as a template

#include "TechSystem26a1.h"


TechSystem::TechSystem(): students(), courses(), currentPoints(0) {
}

TechSystem::~TechSystem() {
    while (!students.isEmpty()) {
        int id = students.getRootKey();
        student *s = *students.find(id);
        students.remove(id);
        delete s;
    }
    while (!courses.isEmpty()) {
        int id = courses.getRootKey();
        course *c = *courses.find(id);
        courses.remove(id);
        delete c;
    }
}

StatusType TechSystem::addStudent(int studentId) {
    if (studentId <= 0) {
        return StatusType::INVALID_INPUT;
    }

    if (students.find(studentId) != nullptr) {
        return StatusType::FAILURE;
    }
    student *toAdd = nullptr;
    try {
        toAdd = new student(currentPoints);
        students.insert(studentId, toAdd);
    } catch (...) {
        delete toAdd;
        return StatusType::ALLOCATION_ERROR;
    }
    return StatusType::SUCCESS;
}

StatusType TechSystem::removeStudent(int studentId) {
    if (studentId <= 0) {
        return StatusType::INVALID_INPUT;
    }

    student **s = students.find(studentId);

    if (!s) {
        return StatusType::FAILURE;
    }
    student *removedS = *s;
    if (removedS->isEnrolled()) {
        return StatusType::FAILURE;
    }
    students.remove(studentId);
    delete removedS;
    return StatusType::SUCCESS;
}

StatusType TechSystem::addCourse(int courseId, int points) {
    if (courseId <= 0 || points <= 0) {
        return StatusType::INVALID_INPUT;
    }

    if (courses.find(courseId) != nullptr) {
        return StatusType::FAILURE;
    }
    course *toAdd = nullptr;

    try {
        toAdd = new course(points);
        courses.insert(courseId, toAdd);
    } catch (...) {
        delete toAdd;
        return StatusType::ALLOCATION_ERROR;
    }

    return StatusType::SUCCESS;
}


StatusType TechSystem::removeCourse(int courseId) {
    if (courseId <= 0) {
        return StatusType::INVALID_INPUT;
    }
    course **c = courses.find(courseId);

    if (!c) {
        return StatusType::FAILURE;
    }

    course *removedC = *c;
    if (removedC->hasStudents()) {
        return StatusType::FAILURE;
    }
    courses.remove(courseId);
    delete removedC;
    return StatusType::SUCCESS;
}


StatusType TechSystem::enrollStudent(int studentId, int courseId) {
    if (studentId <= 0 || courseId <= 0) {
        return StatusType::INVALID_INPUT;
    }


    student **s = students.find(studentId);
    course **c = courses.find(courseId);

    if (!s || !c) {
        return StatusType::FAILURE;
    }

    student *enrolledS = *s;
    course *enrolledC = *c;

    if (enrolledC->isStudentEnrolled(studentId)) {
        return StatusType::FAILURE;
    }

    try {
        enrolledC->enrollStudent(studentId, enrolledS);
        enrolledS->addEnroll();
    } catch (...) {
        return StatusType::ALLOCATION_ERROR;
    }

    return StatusType::SUCCESS;
}


StatusType TechSystem::completeCourse(int studentId, int courseId) {
    if (studentId <= 0 || courseId <= 0) {
        return StatusType::INVALID_INPUT;
    }


    student **s = students.find(studentId);
    course **c = courses.find(courseId);

    if (!s || !c) {
        return StatusType::FAILURE;
    }

    student *completedS = *s;
    course *completedC = *c;

    if (!completedC->isStudentEnrolled(studentId)) {
        return StatusType::FAILURE;
    }

    try {
        completedC->removeStudent(studentId);
        completedS->removeEnroll();
        completedS->addPoints(completedC->getPoints());
    } catch (...) {
        return StatusType::ALLOCATION_ERROR;
    }

    return StatusType::SUCCESS;
}


StatusType TechSystem::awardAcademicPoints(int points) {
    if (points <= 0)
        return StatusType::INVALID_INPUT;
    currentPoints += points;
    return StatusType::SUCCESS;
}


output_t<int> TechSystem::getStudentPoints(int studentId) {
    if (studentId <= 0)
        return StatusType::INVALID_INPUT;
    student **s = students.find(studentId);
    if (!s) {
        return StatusType::FAILURE;
    }
    student *wantedS = *s;
    return wantedS->getPointsFromCourses() + (
               currentPoints - wantedS->getPointsWhenJoined());
}
