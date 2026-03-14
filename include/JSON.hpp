#pragma once 
#include <library/JSON_lib.hpp>

struct JSON {
    std::string serializer(std::vector<Student>& s) {
        std::string ser = "[";
        for (size_t i{}; i < s.size(); ++i) {
             ser.append("\n\t{\n");
             ser.append("\t\t\"name\": \"" + s[i].getName() + "\",\n");
             ser.append("\t\t\"age\": " + std::to_string(s[i].getAge()) + ",\n");
             ser.append("\t\t\"gpa\": " + std::to_string(s[i].getGpa()) + "\n");
             ser.append("\t},");
        }
        ser.pop_back();
        ser.append("\n]");

        return ser;
    }

    std::vector<Course> deserializer(const std::string& s){
    std::vector<Course> courses;
    size_t pos = 0;

    while (true) {
        size_t t_start = s.find("\"title\"", pos);
        if (t_start == std::string::npos) break;

        size_t colon = s.find(":", t_start);
        size_t q1 = s.find("\"", colon);
        size_t q2 = s.find("\"", q1 + 1);
        std::string title = s.substr(q1 + 1, q2 - q1 - 1);

        size_t c_start = s.find("\"credits\"", q2);
        colon = s.find(":", c_start);
        size_t num_start = s.find_first_of("0123456789", colon);
        size_t num_end = s.find_first_not_of("0123456789", num_start);
        int credits = std::stoi(s.substr(num_start, num_end - num_start));

        size_t m_start = s.find("\"mandatory\"", num_end);
        colon = s.find(":", m_start);
        size_t val_start = s.find_first_not_of(" \t\n", colon + 1);

        bool mandatory = false;
        if (s.compare(val_start, 4, "true") == 0) mandatory = true;

        Course c(title, credits, mandatory);

        courses.push_back(c);

        pos = val_start;
    }

    return courses;
}

};
