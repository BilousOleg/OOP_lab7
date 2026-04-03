#include <iostream>
#include "Book.h"

Book::Book(const std::string& t, const std::string& a) : title(t), author(a) {}

void Book::info() const {
	std::cout << "[Book]: title: " << this->title << "; author: " << this->author << std::endl;
}