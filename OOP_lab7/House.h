#pragma once
#include <vector>
#include "Room.h"
#include "string"

class House {
private:
	std::vector<Room> roomsList;
public:
	void addRoom(const std::string& type, int area);
	void printRoomsList() const;
};