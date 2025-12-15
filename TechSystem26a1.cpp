// You can edit anything you want in this file.
// However you need to implement all public StudentCourseManager function, as provided below as a template

#include "TechSystem26a1.h"

TechSystem::TechSystem():students(),courses(),currentPoints(0){}

TechSystem::~TechSystem(){}

StatusType TechSystem::addStudent(int studentId){
  if(studentId <= 0){
		return StatusType::INVALID_INPUT;

  }
  student toAdd(studentId,currentPoints);
  if(students.find(toAdd)!= nullptr){
		return StatusType::FAILURE;
	}
try{
	students.insert(toAdd);
} catch (...) {
		return StatusType::ALLOCATION_ERROR;
}
	return StatusType::SUCCESS;
}

StatusType TechSystem::removeStudent(int studentId) {
	if (studentId <= 0) {
		return StatusType::INVALID_INPUT;
	}

	student key(studentId, 0);
	student* s = students.find(key);

	if (!s) {
		return StatusType::FAILURE;
	}

	students.remove(*s);
	return StatusType::SUCCESS;
}

StatusType TechSystem::addCourse(int courseId, int points) {
	if (courseId <= 0 || points <= 0) {
		return StatusType::INVALID_INPUT;
	}

	course toAdd(courseId, points);

	if (courses.find(toAdd) != nullptr) {
		return StatusType::FAILURE;
	}

	try {
		courses.insert(toAdd);
	} catch (...) {
		return StatusType::ALLOCATION_ERROR;
	}

	return StatusType::SUCCESS;
}


StatusType TechSystem::removeCourse(int courseId) {
	if (courseId <= 0) {
		return StatusType::INVALID_INPUT;
	}

	course key(courseId, 0);
	course* c = courses.find(key);

	if (!c) {
		return StatusType::FAILURE;
	}

	courses.remove(*c);
	return StatusType::SUCCESS;
}


StatusType TechSystem::enrollStudent(int studentId, int courseId) {
	if (studentId <= 0 || courseId <= 0) {
		return StatusType::INVALID_INPUT;
	}

	student sKey(studentId, 0);
	course  cKey(courseId, 0);

	student* s = students.find(sKey);
	course*  c = courses.find(cKey);

	if (!s || !c) {
		return StatusType::FAILURE;
	}

	// already enrolled?
	if (c->isStudentEnrolled(studentId)) {
		return StatusType::FAILURE;
	}

	try {
		c->enrollStudent(*s);
	} catch (...) {
		return StatusType::ALLOCATION_ERROR;
	}

	return StatusType::SUCCESS;
}


StatusType TechSystem::completeCourse(int studentId, int courseId) {
	return StatusType::FAILURE;
}


StatusType TechSystem::awardAcademicPoints(int points) {
	return StatusType::FAILURE;
}


output_t<int> TechSystem::getStudentPoints(int studentId) {
	return 0;
}