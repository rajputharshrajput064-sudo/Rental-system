#include <iostream>
#include <string>
using namespace std;
// parent class
class vehicle
{
protected:
    int vehicle_id;
    string brand;
    string model;
    double rentPerDay; 
    bool isAvailable;

public:
    vehicle(int id, string b, string m, double rent)
    {
        vehicle_id = id;
        brand = b;
        model = m;
        rentPerDay = rent;
        isAvailable = true;
    }
    inline void detail()
    {
        cout << "Id:" << vehicle_id << "|" << "brand:" << brand << "|" << "model:" << model << "|" << "rentPerDy:" << rentPerDay << "|" << "available: " << (isAvailable ? "Available" : "unAvailable") << endl;
    }
    int getId()
    {
        return vehicle_id;
    }
    bool checkAvailability()
    {
        cout<<"vehical id:"<<vehicle_id<<"availability:"<<(isAvailable?"available":"unavailable")<<endl;
        return isAvailable;
    }
    double Bill(int days){
return rentPerDay*days;
    }
    void rentVehicle()
    {
        if (isAvailable)
        {
            isAvailable = false;
            cout<<"congratulations " << model << " of " << brand << "  " << "are rented succesfull" << endl;
        }
        else
        {
            cout << "oops,sorry yarr vehicle khatam ho gye  " << endl;
        }
    }
    void returnVehicle()
    {
        isAvailable = 1;
        cout << brand << "/" << model<<" " << "returned succesfully" << endl;
    }
};
// derived class for bike
class bike : public vehicle
{
    int engin_cc;

public:
    // first using the default constructor
    bike() : vehicle(0, "", "", 0.00)
    {
        engin_cc = 0;
    }
    bike(int id, string b, string m, double rent, int cc)
        : vehicle(id, b, m, rent)
    {
        engin_cc = cc;
    }
    inline void showBike()
    {
        detail();
        cout << "engine :" << engin_cc << "cc" << endl;
    }
};
class car : public vehicle
{
    int seats;
    string fuelType;

public:
    car() : vehicle(0, "", "", 0.00)
    {
        seats = 0;
        fuelType = "";
    }
    car(int id, string b, string m, double rent, int s, string fuel) : vehicle(id, b, m, rent)
    {
        seats = s;
        fuelType = fuel;
    }
    inline void showCar()
    {
        detail();
        cout << "seats:" << seats << "|" << "fuel:" << fuelType << endl;
    }
};
class truck : public vehicle
{
    int load_capicity;

public:
    truck() : vehicle(0, "", "", 0.00)
    {
        load_capicity = 0;
    }
    truck(int id, string b, string m, double rent, int capicity) : vehicle(id, b, m, rent)
    {
        load_capicity = capicity;
    }
    inline void showTruck()
    {
        detail();
        cout << "load capicity: " << load_capicity << "tone" << endl;
    }
};
// rental system to manage all thing
class rental_systum
{
private:
    int bikeCount, carCount, truckcount;
    bike bikes[10]; // creating a array of object to maintain multiple data
    car cars[10];
    truck trucks[10];

public:
    rental_systum()
    {
        bikeCount = carCount = truckcount = 0;
    }
    void addbike(bike b)
    {
        if (bikeCount < 10)
        {
            bikes[bikeCount++] = b;
            cout << "bike added successfully," << endl;
        }
        else
        {
            cout << "strorage is full,ya to storage increase kro ya vehicle km kro....." << endl;
        }
    }
    void addCar(car c)
    {
        if (carCount < 10)
        {
            cars[carCount++] = c;
            cout << "car added successfully," << endl;
        }
        else
        {
            cout << "strorage is full,ya to storage increase kro ya vehicle km kro....." << endl;
        }
    }
    void addtruck(truck t)
    {
        if (truckcount < 10)
        {
            trucks[truckcount++] = t;
            cout << "truck added successfully," << endl;
        }
        else
        {
            cout << "strorage is full,ya to storage increase kro ya vehicle km kro....." << endl;
        }
    }
    void showAvailableVehical(){
        bool anyAvailable=false;
        if(bikeCount>0){
bool bikeFound=false;
            cout<<"------- Available Bikes-----"<<endl;
            for(int i=0;i<bikeCount;i++){
                if(bikes[i].checkAvailability()){
                    bikes[i].showBike();
                    bikeFound=true;
                    anyAvailable=true;
                }
            }
            if(!bikeFound){
               cout << "No bikes available." << endl;
 
            }

        }
        if(carCount>0){

            cout<<"--------Available cars------"<<endl;
              bool carFound = false;

            for(int i=0;i<carCount;i++){
                if(cars[i].checkAvailability()){
                    cars[i].showCar();
                    carFound=true;
                    anyAvailable=true;
                }
            }
             if(!carFound){
               cout << "No cars available." << endl;
 
            }
        }
        if(truckcount>0){

            cout<<"--------Available trucks------"<<endl;
            bool truckFound=false;
            for(int i=0;i<truckcount;i++){
                if(trucks[i].checkAvailability()){
                    trucks[i].showTruck();
                    truckFound = true;
                    anyAvailable=true;
                }
            }
             if(!truckFound){
               cout << "No truck available." << endl;
 
            }
        }
    }
    void returnVehicleById(int id) {
    int days;
    cout << "Kitne din ke baad return ho raha hai? ";
    cin >> days;

    for (int i = 0; i < bikeCount; i++) {
        if (bikes[i].getId() == id) {
            bikes[i].returnVehicle();
            cout << "Total rent for bike  : " << bikes[i].Bill(days) <<"rupee"<< endl;
            return;
        }
    }
    for (int i = 0; i < carCount; i++) {
        if (cars[i].getId() == id) {
            cars[i].returnVehicle();
            cout << "Total rentfor car : " << cars[i].Bill(days) <<"rupee" << endl;
            return;
        }
    }
    for (int i = 0; i < truckcount; i++) {
        if (trucks[i].getId() == id) {
            trucks[i].returnVehicle();
            cout << "Total rent for truck :" << trucks[i].Bill(days) <<"rupee" << endl;
            return;
        }
    }
    cout << "Vehicle with ID " << id << " not found." << endl;
}
    void totalVehicle()
    {
       bool anyVehical=false;
        if(bikeCount>0){
             cout << "------bikes------" << endl;
        for (int i = 0; i < bikeCount; i++)
        {
            bikes[i].showBike();
        }
        anyVehical=true;
        }
        if(carCount>0){
            cout << "------cars------" << endl;

        for (int i = 0; i < carCount; i++)
        {
            cars[i].showCar();
        }
        anyVehical=true;
        }
        if(truckcount>0){

            cout << "------trucks------" << endl;
    
            for (int i = 0; i < truckcount; i++)
            {
                trucks[i].showTruck();
            }
            anyVehical=true;
        }
        if(!anyVehical){
            cout<<"no vehical have been  added yet"<<endl; 
        }
    }
    void returnVehicalById(int id){

    }
    void rentVehicleById(int id)
    {
        // search for bike by ID
        for (int i = 0; i < bikeCount; i++)
        {
            if (bikes[i].getId() == id)
            {
                bikes[i].rentVehicle();
                return;
            }
        }
        // searching for car
        for (int i = 0; i < carCount; i++)
        {
            if (cars[i].getId() == id)
            {
                cars[i].rentVehicle();
                return;
            }
        }
        for (int i = 0; i < truckcount; i++)
        {
            if (trucks[i].getId() == id)
            {
                trucks[i].rentVehicle();
                return;
            }
        }
        cout << "sorry vehicle is not available" << endl;
    }

};
int main()
{
rental_systum s1;
int n,id,choice,engineCC,seats,load;
string brand,model,fuel;
double rent;
char continueChoice;
cout<<"-----------welcome to code terror vehical rental system------------"<<endl;
do{
  
cout<<"prees 1 to add vehicle"<<endl;
cout<<"press 2 to show the list of vehicle"<<endl;
cout<<"press 3 to rent vehiicle by ID"<<endl;
cout<<"press 4 to show available vehical "<<endl;
cout<<"press 5 to return vehical by id"<<endl;
cout<<"press 6 to exit"<<endl;
cin>>n;
   if (cin.fail()) {//ye humara mismatch error ko htane kae liye kiya hae

        cin.clear();
        cin.ignore(1000, '\n');
        cout << " Invalid input. Please enter a number.\n";
        continue;
    }

if(n==1){
    cout<<"press 1 to add bike "<<endl;
    cout<<"press 2 to add car "<<endl;
    cout<<"press 3 to add truck "<<endl;
cin>>choice;
    if(choice==1){
        cout<<"enter the bike detail (id,brand,model,rent ,engineCC)"<<endl;
    cin>>id>>brand>>model>> rent>>engineCC;
    s1.addbike(bike(id,brand,model,rent,engineCC));
    }
    else if(choice==2){
          cout<<"enter the car detail (id,brand,model,rent ,seats,fuel)"<<endl;
    cin>>id>>brand>>model>> rent>>seats>>fuel;
    s1.addCar(car(id,brand,model,rent,seats,fuel));
    }
    else if(choice==3){
      cout<<"enter the truck detail (id,brand,model,rent ,loadCapacity)"<<endl;
    cin>>id>>brand>>model>> rent>>load;
    s1.addtruck(truck(id,brand,model,rent,load));
    }else{
        cout<<"bhai sahi input do"<<endl;
    }
}

else if(n==2){
    s1.totalVehicle();
}
    else if (n==3){
cout<<"enter the id to rent the vehicle"<<endl;
cin>>id;
        s1.rentVehicleById(id);
    }
    else if(n==4){
        s1.showAvailableVehical();
    }
    else if(n==5){
   cout << "Enter the ID of the vehicle to return:" << endl;
    cin >> id;
    s1.returnVehicleById(id);

    }
    else if(n==6){
        cout<<"Thank you for using the system. Goodbye!"<<endl;
        break;
    }else{
        cout<<"Invalid input. Please try again."<<endl;
    }
    cout<<"kya aap wapis menu pr jana chahte ho(y/n)";
    cin>>continueChoice;
}while(continueChoice=='y'||continueChoice=='Y');
cout<<"program exited. dobara milte hae"<<endl;
    return 0;
}
