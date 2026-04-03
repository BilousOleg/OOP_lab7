#include <iostream>
#include "Room.h"

Room::Room(const std::string& t, int a) : type(t), area(a) {}

void Room::info() const {
	std::cout << "[Room]: type: " << this->type << "; area: " << this->area << " m^2" << std::endl;
}