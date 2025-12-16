// You can edit anything you want in this file.
// However you need to implement all public StudentCourseManager function, as provided below as a template

#include "TechSystem26a1.h"

#include <algorithm>

TechSystem::TechSystem():students(),courses(),currentPoints(0){}

TechSystem::~TechSystem(){}

StatusType TechSystem::addStudent(int studentId){
  if(studentId <= 0){
		return StatusType::INVALID_INPUT;

  }
  student toAdd(currentPoints);
  if(students.find(studentId)!= nullptr){
		return StatusType::FAILURE;
	}
try{
	students.insert(studentId,toAdd);
} catch (...) {
		return StatusType::ALLOCATION_ERROR;
}
	return StatusType::SUCCESS;
}

StatusType TechSystem::removeStudent(int studentId) {
	if (studentId <= 0) {
		return StatusType::INVALID_INPUT;
	}

	student* s = students.find(studentId);

	if (!s) {
		return StatusType::FAILURE;
	}

	students.remove(studentId);
	return StatusType::SUCCESS;
}

StatusType TechSystem::addCourse(int courseId, int points) {
	if (courseId <= 0 || points <= 0) {
		return StatusType::INVALID_INPUT;
	}

	course toAdd( points);

	if (courses.find(courseId) != nullptr) {
		return StatusType::FAILURE;
	}

	try {
		courses.insert(courseId,toAdd);
	} catch (...) {
		return StatusType::ALLOCATION_ERROR;
	}

	return StatusType::SUCCESS;
}


StatusType TechSystem::removeCourse(int courseId) {
	if (courseId <= 0) {
		return StatusType::INVALID_INPUT;
	}


	if (courses.find(courseId) == nullptr) {
		return StatusType::FAILURE;
	}

	courses.remove(courseId);
	return StatusType::SUCCESS;
}


StatusType TechSystem::enrollStudent(int studentId, int courseId) {
	if (studentId <= 0 || courseId <= 0) {
		return StatusType::INVALID_INPUT;
	}



	student* s = students.find(studentId);
	course*  c = courses.find(courseId);

	if (!s || !c) {
		return StatusType::FAILURE;
	}

	if (c->isStudentEnrolled(studentId)) {
		return StatusType::FAILURE;
	}

	try {
		c->enrollStudent(studentId,s);
	} catch (...) {
		return StatusType::ALLOCATION_ERROR;
	}

	return StatusType::SUCCESS;
}


StatusType TechSystem::completeCourse(int studentId, int courseId) {
	if (studentId <= 0 || courseId <= 0) {
		return StatusType::INVALID_INPUT;
	}



	student* s = students.find(studentId);
	course*  c = courses.find(courseId);

	if (!s || !c) {
		return StatusType::FAILURE;
	}

	if (!c->isStudentEnrolled(studentId)) {
		return StatusType::FAILURE;
	}

	try {
		c->removeStudent(studentId);

		s->addPoints(c->getPoints());
	} catch (...) {
		return StatusType::ALLOCATION_ERROR;
	}

	return StatusType::SUCCESS;
}


StatusType TechSystem::awardAcademicPoints(int points) {
	if(points <= 0)
		return StatusType::INVALID_INPUT;
	currentPoints+=points;
	return StatusType::SUCCESS;

}


output_t<int> TechSystem::getStudentPoints(int studentId) {
	if(studentId <= 0)
		return StatusType::INVALID_INPUT;
	return students.find(studentId)->getPoints();
}