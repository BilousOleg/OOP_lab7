#include <iostream>
#include "Room.h"
#include "House.h"

int main() {
    House house1;

    house1.addRoom("Bathroom", 25);
    house1.addRoom("Kitchen", 30);
    house1.addRoom("Bedroom", 35);

    house1.printRoomsList();
}