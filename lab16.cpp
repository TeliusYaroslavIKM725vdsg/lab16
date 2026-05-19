#include <iostream>
using namespace std;

class Bus {
private:
    string destination;       
    string bus_number;        
    int departure_hour;       
    int departure_minute;     
    int seats;                
public:
    string get_destination() { 
        return destination; 
    }
    string get_bus_number() { 
        return bus_number; 
    }
    int get_departure_hour() { 
        return departure_hour; 
    }
    int get_departure_minute() { 
        return departure_minute; 
    }
    int get_seats() { 
        return seats; 
    }

    void set_destination(string dest) { 
        destination = dest; 
    }
    void set_bus_number(string num) { 
        bus_number = num; 
    }
    void set_departure_time(int hour, int minute) {
        departure_hour = hour;
        departure_minute = minute;
    }
    void set_seats(int s) { 
        seats = s; 
    }

    void show() {
        cout << "bus number" << bus_number 
             << " Way: " << destination 
             << " Time: " << (departure_hour < 10 ? "0" : "") << departure_hour 
             << ":" << (departure_minute < 10 ? "0" : "") << departure_minute 
             << " Places: " << seats << endl;
    }
};

int main() {

    int N;
    cout << "How many buses: ";
    cin >> N;

    Bus *buses = new Bus[N];

    for (int i = 0; i < N; i++) {
        string dest, num;
        int hour, minute, s;

        cout << "Bus data " << i + 1 << ":" << endl;
        cout << "Destinnation: ";
        cin.ignore(); 
        getline(cin, dest);
        cout << " Bus Number: ";
        cin >> num;
        cout << "Departue time : ", ":";
        cin >> hour;
        cin >> minute;
        cout << "Places: ";
        cin >> s;

        buses[i].set_destination(dest);
        buses[i].set_bus_number(num);
        buses[i].set_departure_time(hour, minute);
        buses[i].set_seats(s);
    }

    string search_dest;
    bool found;

    cout << "\n_____________________________________________________" << endl;
    cout << "a)" << endl;
    cout << "Input destination: ";
    cin.ignore();
    getline(cin, search_dest);

    cout << "\nresult " << search_dest << ":" << endl;
    found = false;
    for (int i = 0; i < N; i++) {
        if (buses[i].get_destination() == search_dest) {
            buses[i].show();
            found = true;
        }
    }
    if (!found) 
        cout << "Buses not found" << endl;
        cout << "___________________________________________________" << endl;
        cout << "b) " << endl;
        cout << "Input destination point: ";
        getline(cin, search_dest);
    
        int search_hour;
    cout << "Enter time: ";
    cin >> search_hour;
    cout << "Result " << search_dest << " after " << search_hour << ":00:" << endl;
    found = false;
    for (int i = 0; i < N; i++) {
        if (buses[i].get_destination() == search_dest && buses[i].get_departure_hour() > search_hour) {
            buses[i].show();
            found = true;
        }
    }
    if (!found) 
        cout << "Buses not found" << endl;

    cout << "\n______________________________________________" << endl;
    cout << "c)" << endl;
    cout << "Input destination point: ";
    cin.ignore();
    getline(cin, search_dest);

    cout << "Result " << search_dest << " with places:" << endl;
    found = false;
    for (int i = 0; i < N; i++) {
        if (buses[i].get_destination() == search_dest && buses[i].get_seats() > 0) {
            buses[i].show();
            found = true;
        }
    }
    if (!found) 
        cout << "buses not found" << endl;

    delete[] buses;

    return 0;
}