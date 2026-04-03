#include <iostream>
#include <vector>
#include "Book.h"
#include "Library.h"

int main() {
    std::shared_ptr<Book> book1 = std::make_shared<Book>("Harry Potter and the Philosopher's Stone", "J.K. Rowling");
    std::shared_ptr<Book> book2 = std::make_shared<Book>("The Hound of the Baskervilles", "Arthur Conan Doyle");

    book1->info();
    book2->info();

    std::cout << std::endl;

    Library* library1 = new Library;

    library1->addBook(book1);
    library1->addBook(book2);

    library1->printList();

    delete library1;

    std::cout << std::endl;

    book1->info();
    book2->info();
}