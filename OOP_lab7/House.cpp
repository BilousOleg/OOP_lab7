#include <iostream>
#include "House.h"

void House::addRoom(const std::string& type, int area) {
	roomsList.emplace_back(type, area); // Створення об'єкту Room прямо всередині колекції vector за допомогою emplace_back та передачі параметрів 
}

void House::printRoomsList() const {
	std::cout << "[House]: List of rooms:" << std::endl;
	for (Room room : roomsList) {
		room.info();
	}
	std::cout << std::endl;
}