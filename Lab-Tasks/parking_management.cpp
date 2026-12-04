#include <iostream>
#include <string>
using namespace std;
int main ()
{
    string VehicleType;
    double ParkingDuration;
    string Permit;
    // const int n = 8;  n is number of vehicles entered by user
    int VehiclesProcessed = 0; // initializing all the varibales to 0
    int VehiclesAllowed = 0 ;
    int VehiclesNotAllowed = 0;
    int StudentVehicles = 0;
    int StaffVehicles = 0;
    double  LongestDuration = 0;
    double  Average = 0;
    double  DurationOfAllowedVehicles = 0; //It is not an output but it is declared as it is used to calculate average 
    for ( int n = 1; n <= 8; n++){
        cout << "Enter vehicle type:" << endl;    // n is 1 and cant be 0 as it represents the number of vehicles entered and no number of vehicle is 0
        cin>> VehicleType;
        cout << "Enter parking duration:" << endl;
        cin>> ParkingDuration ;
        cout << "Enter permit :" << endl;
        cin>> Permit ;
        if (Permit== "yes"){
            if (VehicleType =="student" && ParkingDuration<=4 ){
                VehiclesAllowed =VehiclesAllowed +1 ;
                 StudentVehicles =StudentVehicles  +1 ;
                DurationOfAllowedVehicles=DurationOfAllowedVehicles+ParkingDuration;
                if ( ParkingDuration>LongestDuration){
                    LongestDuration =  ParkingDuration;
                }
            } else if (VehicleType=="staff" && ParkingDuration <= 8 ){
                 VehiclesAllowed =VehiclesAllowed +1 ;
                 StaffVehicles =StaffVehicles  +1 ;
                 DurationOfAllowedVehicles=DurationOfAllowedVehicles+ParkingDuration;
           if ( ParkingDuration>LongestDuration){
                    LongestDuration =  ParkingDuration;
                        
                    }
             } else { VehiclesNotAllowed =  VehiclesNotAllowed +1;

             }
        
        /* code */
 } else {  VehiclesNotAllowed =  VehiclesNotAllowed +1;

 }
 VehiclesProcessed =  VehiclesProcessed +1  ; //This increments the value of vehicles processed and is inside the loop so that when it reaches 9 the loop checks it and the program stops   
    
}
cout << " Vehicles Processed : " << VehiclesProcessed << endl;

cout << " Vehicles Allowed : " << VehiclesAllowed << endl;
cout << " Vehicles Not Allowed : " << VehiclesNotAllowed << endl;
cout << "  Student Vehicles : " <<  StudentVehicles << endl;
cout << "  Staff Vehicles : " <<  StaffVehicles << endl;
cout << " Longest Parking Duration  : " << LongestDuration<< endl;

if (VehiclesAllowed > 0){
    Average = DurationOfAllowedVehicles/VehiclesAllowed; //This if is used to specify that average cant be calculated if the total allowed vehicles are 0
    cout << " Average: " << Average << endl;

}else {
    cout << " No vehicle was allowed so average cant be calculated " << endl;

}
return 0;

}

