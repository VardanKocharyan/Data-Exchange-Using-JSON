#pragma once 
#include "library/obj_lib.hpp"

class Student {
    private:
        std::string name;
        size_t age;
        double gpa;

    public:
        Student(std::string name_, size_t age_, double gpa_) : name(name_), age(age_), gpa(gpa_) {};
        ~Student() = default;

        //getters
        std::string getName() const { return name; };
        size_t getAge() const { return age; };
        double getGpa() const {return gpa; };
};
