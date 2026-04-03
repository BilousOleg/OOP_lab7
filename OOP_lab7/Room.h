#pragma once
#include <string>

class Room {
private:
	std::string type;
	int area;
public:
	Room(const std::string& t, int a);
	void info() const;
};