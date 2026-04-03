#pragma once
#include <vector>
#include <memory>
#include "Book.h"

class Library {
private:
    std::vector<std::shared_ptr<Book>> bookList;
public:
    ~Library();
    void addBook(const std::shared_ptr<Book>& book);
    void printList() const;
};