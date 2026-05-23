#include <iostream>
using namespace std;
int main(){
    int speed,battery,choice;
    string location;
    cout << "Enter Current Location:\n";
    cin >> location;
    cout << "Enter Current Speed:\n";
    cin >> speed;
    cout << "Enter Current Battery:\n";
    cin >> battery;
	do{
        cout << "\n===== GPS TRACKER =====" << endl;
        cout << "1. Show Current Location" << endl;
        cout << "2. Show Speed" << endl;
        cout << "3. Show Battery Status" << endl;
        cout << "4. Update Location" << endl;
        cout << "5. Exit" << endl;
        cout << "\nEnter your choice: ";
        cin >> choice;
        if(choice == 1){
            cout << "Current Location: " << location << endl;
        }
        else if(choice == 2){
            cout << "Vehicle Speed: " << speed << " km/h" << endl;
        }
        else if(choice == 3){
            cout << "Battery Status: " << battery << "%" << endl;
        }
        else if(choice == 4){
            cout << "Enter new Location: ";
            cin >> location;
            cout << "Location Updated Successfully!" << endl;
        }
        else if(choice == 5){
            cout << "GPS Tracker Closed!" << endl;
        }
        else{
            cout << "Invalid Choice!" << endl;
        }
    } while(choice != 5);
    return 0;
}
