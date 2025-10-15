class Car { 
public:   
    String brand;   
    string model;  
    int year;  
   
    Car() { // Constructor defined   
        brand = "Toyota";  
        model = "Fortuner";  
        year = 2020;  
    }  
};  
   
int main() //Main Function  
{  
    Car my_car;  
    cout << "Brand: " << my_car.brand << endl;  
    cout << "Model: " << my_car.model << endl;  
    cout << "Year: " << my_car.year << endl;  
return 0;
}
