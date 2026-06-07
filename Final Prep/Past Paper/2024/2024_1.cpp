// Q4: Sui Southern Gas Company (SSGC) is one of the leading natural gas utility companies in Pakistan, 
// responsible for distributing natural gas to various regions. As part of its operations, SSGC maintains a fleet of 
// vehicles for meter reading, pipeline inspection, and maintenance tasks. To enhance operational efficiency and 
// ensure proper management of the fleet, SSGC has decided to implement a Fleet Management System (FMS). 
// This system will track vehicle locations, monitor fuel consumption, analyze driver performance, and manage 
// maintenance logs.                   
// [40 minutes, 4+4+5+4+4+4=25 marks] 
// A. Create TelemetryData Class simulated telemetry data for vehicles , including attributes : The amount 
// of fuel consumed by the vehicle, Fuel Consumption (liters per hour),The current speed of the vehicle 
// Speed (kilometers per hour).The status of the vehicle's engine Engine Status(true if running, false 
// otherwise). 
// B. Design a Vehicle Class to store the vehicle details, including attributes Vehicle ID ("V1234") ,Model 
// ("Toyota Corolla 2022").Fuel Type ("Petrol" or "Diesel"), Current Location (“Karachi”) and Instance of 
// Telemetry Data class  
// Implement the functions as described below 
//  Virtual displayDetails(): Displays detailed information about the vehicle, including its ID, model, 
// fuel type, current location, and telemetry data . 
//  updateLocation(const string& newLocation): Updates the current location of the vehicle with 
// the provided new location. 
//  getVehicleID() const: Retrieves the unique identifier of the vehicle. 
// C. Create a friend class of vehicle as VehicleManager Class: Responsible for tracking the location of 
// vehicles using trackVehicleLocation(Vehicle& vehicle): Tracks the location of a vehicle and displays the 
// current location of the vehicle with its ID. 
// i. 
// Create function WriteToFile(vehicle * vehiclesArray): writes the details of all vehicles provided 
// to a file named "vehicle_info ".  
// b. Create function ReadFromFile(): Read those vehicle from file whose location is Karachi. 
// D. MeterReadingVehicle Class Subclass of Vehicle, representing a vehicle used specifically for meter 
// reading include attributes Reading Capacity( int), Overrides displayDetails() to display  reading capacity. 
// E. PipelineInspectionVehicle Class:Subclass of Vehicle, representing a vehicle used for pipeline inspection 
// include attribute InspectionRange(int), Overrides displayDetails() to dispay inspection range. 
// F. MaintenanceVehicle Class: Subclass of Vehicle Represents a vehicle used for maintenance purposes, 
// include attribute Equipment Capacity (int): Capacity of the vehicle to carry maintenance equipment, 
// measured in units. Overrides displayDetails() to include equipment capacity.

#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class VehicleManager;

class TelemetryData
{
private:
    int fuelConsumed; // total fuel
    float fuelPerHour;
    float speed;
    bool engineStatus;

public:
    TelemetryData()
    {
        fuelConsumed = 0;
        fuelPerHour = 0;
        speed = 0;
        engineStatus = false;
    }

    TelemetryData(int fc, float sp, bool e, int hours)
    {
        fuelConsumed = fc;
        speed = sp;
        engineStatus = e;

        if (hours > 0)
            fuelPerHour = (float)fuelConsumed / hours;
        else
            fuelPerHour = 0;
    }

    void displayData()
    {
        cout << "Engine Status: " << (engineStatus ? "Running" : "Stopped") << endl;
        cout << "Fuel per Hour: " << fuelPerHour << endl;
        cout << "Speed: " << speed << " km/h" << endl;
    }
};

class Vehicle
{
protected:
    string vehicleID;
    string model;
    string fuelType;
    string currentLocation;
    TelemetryData telemetry;

public:
    Vehicle() {}

    Vehicle(string id, string m, string f, string loc, TelemetryData t)
    {
        vehicleID = id;
        model = m;
        fuelType = f;
        currentLocation = loc;
        telemetry = t;
    }

    virtual void displayDetails()
    {
        cout << "ID: " << vehicleID << endl;
        cout << "Model: " << model << endl;
        cout << "Fuel Type: " << fuelType << endl;
        cout << "Location: " << currentLocation << endl;
        telemetry.displayData();
    }

    void updatelocation(const string &newlocation)
    {
        currentLocation = newlocation;
    }

    string getvehcileid() const
    {
        return vehicleID;
    }

    friend class VehicleManager;
};

class VehicleManager
{
public:
    void trackVehicleLocation(Vehicle &v)
    {
        cout << "Vehicle ID: " << v.vehicleID << endl;
        cout << "Current Location: " << v.currentLocation << endl;
    }

    void WriteToFile(Vehicle *vehiclesArray, int size)
    {
        ofstream file("vehicle_info.txt");

        if (!file)
        {
            cout << "Error In Opening File" << endl;
            return ;
        }

        for (int i = 0; i < size; i++)
        {
            file << vehiclesArray[i].vehicleID << " "
                 << vehiclesArray[i].model << " "
                 << vehiclesArray[i].fuelType << " "
                 << vehiclesArray[i].currentLocation << endl;
        }

        file.close();
    }

    void ReadFromFile()
    {
        ifstream file("vehicle_info.txt");

        if (!file)
        {
            cout << "Error In Opening File" << endl;
            return ;
        }

        string id, model, location, fueltype;

        while (file >> id >> model >> fueltype >> location)
        {
            if (location == "Karachi")
            {
                cout << "ID : " << id << endl;
                cout << "Model : " << model << endl;
                cout << "FuelType : " << fueltype << endl;
                cout << "Location : " << location << endl;
            }
        }
    }
};

class MeterReadingVehicle : public Vehicle
{
private:
    int readingCapacity;

public:
    MeterReadingVehicle(string id, string m, string f, string loc, int rc, TelemetryData td)
        : Vehicle(id, m, f, loc, td)
    {
        readingCapacity = rc;
    }

    void displayDetails() override
    {
        Vehicle::displayDetails();
        cout << "Reading Capacity: " << readingCapacity << endl;
    }
};

class PipelineInspectionVehicle : public Vehicle
{
private:
    int inspectionRange;

public:
    PipelineInspectionVehicle(string id, string m, string f, string loc, int ir ,  TelemetryData td)
        : Vehicle(id, m, f, loc , td)
    {
        inspectionRange = ir;
    }

    void displayDetails()
    {
        Vehicle::displayDetails();
        cout << "Inspection Range: " << inspectionRange << endl;
    }
};

class MaintenanceVehicle : public Vehicle
{
private:
    int equipmentCapacity;

public:
    MaintenanceVehicle(string id, string m, string f, string loc, int ec , TelemetryData td)
        : Vehicle(id, m, f, loc , td)
    {
        equipmentCapacity = ec;
    }

    void displayDetails()
    {
        Vehicle::displayDetails();
        cout << "Equipment Capacity: " << equipmentCapacity << endl;
    }
};

int main()
{
    TelemetryData t1(50, 60, true, 5);
    TelemetryData t2(40, 55, true, 4);
    TelemetryData t3(70, 80, false, 7);

    Vehicle v1("V1", "Toyota Corolla", "Petrol", "Karachi", t1);
    Vehicle v2("V2", "Honda Civic", "Diesel", "Lahore", t2);
    Vehicle v3("V3", "Suzuki Alto", "Petrol", "Karachi", t3);

    Vehicle vehicles[3] = { v1, v2, v3 };

    VehicleManager vm;

    cout << "===== TRACK VEHICLE =====" << endl;
    vm.trackVehicleLocation(v1);

    cout << "\n===== WRITE TO FILE =====" << endl;
    vm.WriteToFile(vehicles, 3);

    cout << "\n===== READ FROM FILE (KARACHI ONLY) =====" << endl;
    vm.ReadFromFile();

    cout << "\n===== DERIVED CLASS TEST =====" << endl;

    MeterReadingVehicle m1("M1", "Toyota Hiace", "Diesel", "Karachi", 100, t1);
    PipelineInspectionVehicle p1("P1", "Hilux", "Diesel", "Lahore", 500, t2);
    MaintenanceVehicle m2("MA1", "Isuzu", "Diesel", "Karachi", 200, t3);

    m1.displayDetails();
    cout << "------------------" << endl;

    p1.displayDetails();
    cout << "------------------" << endl;

    m2.displayDetails();

    return 0;
}