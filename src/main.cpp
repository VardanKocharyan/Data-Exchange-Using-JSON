#include <iostream>
#include "Course.hpp"
#include "Student.hpp"
#include <fstream>
#include "JSON.hpp"
#include <sstream>

int main() {
    std::vector<Student> students;
    std::ofstream json_ser("Student.json");

    Student Armen("Armen", 17, 21.3);
    Student Artashes("Artashes", 19, 28.3);
    Student Vzgor("Vzgo", 26, 21.8);
    Student Hexnar("Hexnar", 4, 87.0);

    students.push_back(Armen);
    students.push_back(Artashes);
    students.push_back(Vzgor);
    students.push_back(Hexnar);

    JSON json;
    std::string json_string = json.serializer(students);
    if(json_ser.good()) {
        json_ser << json_string;
    }

    json_ser.close();

    std::ifstream json_cer("Course.json");
    if (!json_cer.good()) {
        std::cerr << "Error opening file json_cer!!!" << std::endl;
        return 1;
    }
    std::stringstream json_buffer;
    json_buffer << json_cer.rdbuf();
    std::vector<Course> courses = json.deserializer(json_buffer.str());
    
    for(size_t i{}; i < courses.size(); ++i) {
        std::cout << "title: " << courses[i].getTitle()
            << "\ncredits: " << courses[i].getCredits()
            << "\nmendatory: " << courses[i].getMendatory() << '\n' << std::endl;
    }
    
  return 0;
}
