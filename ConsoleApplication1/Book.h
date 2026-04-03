#pragma once
#include <string>

class Book {
private:
    std::string title;
    std::string author;
public:
    Book(const std::string& t, const std::string& a);
    void info() const;
};