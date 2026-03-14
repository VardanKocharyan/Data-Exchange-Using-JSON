#pragma once 
#include "library/obj_lib.hpp"

class Course {
    private:
       std::string title;
       int credits;
       bool mendatory;
    
    public:
       Course() = default;
       Course(std::string& title_, int credits_, bool mendatory_) : title(title_), credits(credits_), mendatory(mendatory_) {};
       ~Course() = default;

       //getters
       std::string getTitle() const { return title; };
       int getCredits() const { return credits; };
       bool getMendatory() const { return mendatory; };
};
