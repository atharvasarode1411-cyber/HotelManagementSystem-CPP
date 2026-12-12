#include <iostream>
#include <string>
using namespace std;

class hotel
{
public:
    string c_name;
    string room_type;
    int total_room = 30;
    int room_avl = 30;

    void get_room()
    {
        cout << "TOTAL ROOM=" << total_room << endl;
        cout << "ROOMS AVAILABLE=" << room_avl << endl;
    }

    void getinfo()
    {
        cout << "Enter a customer name :";
        cin.ignore();
        getline(cin, c_name);
        cout << "Enter a ROOM TYPE AC/NON AC  :";
        cin >> room_type;
    }

    void book()
    {
        char key;
        cout << "are you going to book room?" << endl;
        cin >> key;
        if (key == 'y' || key == 'Y')
        {
            if (room_avl > 0)
            {
                cout << "Thank you for booking";
                room_avl--;
            }
            else
            {
                cout << "No rooms available";
            }
        }
        else
        {
            cout << "Booking cancelled";
        }
    }

    void details()
    {
        cout << "\n___BOOKING DETAILS___\n";
        cout << "Customer Name=" << c_name << endl;
        cout << "AC / NON AC =" << room_type << endl;
        cout << "remaining rooms=" << room_avl << endl;
    }
};

int main()
{
    hotel h;
    int choice;
    h.get_room();

    do
    {
        cout << "\n1.Fill details\n2.BOOKING process\n3.booking details\n4.leave\n";
        cout << "Select option :";
        cin >> choice;

        switch (choice)
        {
        case 1:
            h.getinfo();
            break;
        case 2:
            h.book();
            break;
        case 3:
            h.details();
            break;
        case 4:
            cout << "thank you for visit";
            break;
        default:
            cout << "Invalid choice";
        }
    } while (choice != 4);

    return 0;
}
