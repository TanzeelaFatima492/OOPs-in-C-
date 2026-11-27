
#include <iostream>
#include <vector>

using namespace std;

class Room {
private:
    int roomNumber;
    bool isOccupied;

public:
    Room(int number) : roomNumber(number), isOccupied(false) {}

    int getRoomNumber() const {
        return roomNumber;
    }

    bool getIsOccupied() const {
        return isOccupied;
    }

    void setOccupied(bool occupied) {
        isOccupied = occupied;
    }
};

class Hotel {
private:
    vector<Room> rooms;

public:
    Hotel(int numRooms) {
        for (int i = 0; i < numRooms; i++) {
            Room room(i + 1);
            rooms.push_back(room);
        }
    }

    void printRooms() const {
        for (const auto& room : rooms) {
            cout << "Room number: " << room.getRoomNumber();
            cout << ", Occupied: " << (room.getIsOccupied() ? "Yes" : "No") << endl;
        }
    }

    void bookRoom(int roomNumber) {
        Room& room = rooms[roomNumber - 1];

        if (room.getIsOccupied()) {
            cout << "Room " << roomNumber << " is already occupied." << endl;
        } else {
            room.setOccupied(true);
            cout << "Room " << roomNumber << " has been booked." << endl;
        }
    }

    void checkoutRoom(int roomNumber) {
        Room& room = rooms[roomNumber - 1];

        if (!room.getIsOccupied()) {
            cout << "Room " << roomNumber << " is already vacant." << endl;
        } else {
            room.setOccupied(false);
            cout << "Room " << roomNumber << " has been checked out." << endl;
        }
    }
};

int main() {
    Hotel hotel(10);

    hotel.printRooms();

    hotel.bookRoom(5);
    hotel.bookRoom(7);

    hotel.checkoutRoom(5);

    hotel.printRooms();

    return 0;
}
