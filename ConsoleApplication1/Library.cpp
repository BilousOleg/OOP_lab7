#include <iostream>
#include "Library.h"

Library::~Library() {
    std::cout << "[Library]: destroyed" << std::endl;
}

void Library::addBook(const std::shared_ptr<Book>& book) {
    bookList.push_back(book);
}

void Library::printList() const {
    std::cout << "[Library]: List of books in this library" << std::endl;
    for (const std::shared_ptr<Book>& book : this->bookList) {
        book->info();
    }
    std::cout << std::endl;
}