#include <iostream>
#include <string>
using namespace std;

// ================= Hotel Class ================= //
class Hotel {
protected:
    int Hotel_ID;
    string Name;
    string Location;
    int Number_of_Rooms;
    int Rating;

public:
    Hotel() : Hotel_ID(0), Name(""), Location(""), Number_of_Rooms(0), Rating(0) {}

    void Put_Hotel_Info() {
        cout << "Enter Hotel ID: ";
        cin >> Hotel_ID;
        cout << "Enter Hotel Name: ";
        cin >> Name;
        cout << "Enter Hotel Location: ";
        cin >> Location;
        cout << "Enter Number of Rooms: ";
        cin >> Number_of_Rooms;
        cout << "Enter Rating for Hotel: ";
        cin >> Rating;
    }

    void Display_Hotel_Info() {
        cout << "\n--- Hotel Information ---\n";
        cout << "Hotel ID: " << Hotel_ID << endl;
        cout << "Hotel Name: " << Name << endl;
        cout << "Hotel Location: " << Location << endl;
        cout << "Number of Rooms: " << Number_of_Rooms << endl;
        cout << "Rating: " << Rating << endl;
    }
};

// ================= Room Class ================= //
class Room : public Hotel {
protected:
    int Room_Number;
    bool isAvailable;
    int floorNumber;

public:
    Room() : Room_Number(0), isAvailable(true), floorNumber(0) {}

    void ShowAvailability() {
        cout << "Room Availability: " << (isAvailable ? "Yes" : "No") << endl;
    }

    void Book_Room() {
        if (isAvailable) {
            isAvailable = false;
            cout << "Room " << Room_Number << " has been successfully booked.\n";
        } else {
            cout << "Room " << Room_Number << " is already booked.\n";
        }
        ShowAvailability();
    }

    void Release_Room() {
        if (!isAvailable) {
            isAvailable = true;
            cout << "Room " << Room_Number << " is now available.\n";
        } else {
            cout << "Room " << Room_Number << " was already available.\n";
        }
        ShowAvailability();
    }

    void Set_Room_Details() {
        cout << "Enter Room Number: ";
        cin >> Room_Number;
        cout << "Enter Floor Number: ";
        cin >> floorNumber;
    }

    void Get_Room_Details() {
        cout << "\n--- Room Details ---\n";
        cout << "Room Number: " << Room_Number << endl;
        cout << "Floor Number: " << floorNumber << endl;
        ShowAvailability();
    }
};

// ================= Single Type Room ================= //
class Single_Type_Room : public Room {
protected:
    string Room_Type;
    float pricePerNight;

public:
    void Set_Single_Room_Details() {
        cout << "Enter Room Type: ";
        cin >> Room_Type;
        cout << "Enter Price per Night: ";
        cin >> pricePerNight;
    }

    void Get_Single_Room_Details() {
        cout << "\n--- Single Room Details ---\n";
        cout << "Room Type: " << Room_Type << endl;
        cout << "Price per Night: " << pricePerNight << endl;
    }
};

// ================= Double Type Room ================= //
class Double_Type_Room : public Room {
protected:
    string Room_Type;
    float pricePerNight;

public:
    void Set_Double_Room_Details() {
        cout << "Enter Room Type: ";
        cin >> Room_Type;
        cout << "Enter Price per Night: ";
        cin >> pricePerNight;
    }

    void Get_Double_Room_Details() {
        cout << "\n--- Double Room Details ---\n";
        cout << "Room Type: " << Room_Type << endl;
        cout << "Price per Night: " << pricePerNight << endl;
    }
};

// ================= Main Function ================= //
int main() {
    Hotel hotel;
    Room room;
    Single_Type_Room singleRoom;
    Double_Type_Room doubleRoom;

    // Set initial room details
    singleRoom.Set_Single_Room_Details();
    singleRoom.Get_Single_Room_Details();

    doubleRoom.Set_Double_Room_Details();
    doubleRoom.Get_Double_Room_Details();

    int choice;
    while (true) {
        cout << "\n--- Hotel Room Management System ---\n";
        cout << "1. Set Room Details\n";
        cout << "2. Get Room Details\n";
        cout << "3. Book Room\n";
        cout << "4. Release Room\n";
        cout << "5. Display Hotel Info\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            room.Set_Room_Details();
            break;
        case 2:
            room.Get_Room_Details();
            break;
        case 3:
            room.Book_Room();
            break;
        case 4:
            room.Release_Room();
            break;
        case 5:
            hotel.Put_Hotel_Info();
            hotel.Display_Hotel_Info();
            break;
        case 6:
            cout << "Exiting the program. Thank you!\n";
            return 0;
        default:
            cout << "Invalid choice! Please try again.\n";
        }
    }

    return 0;
}