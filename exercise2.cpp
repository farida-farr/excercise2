#include <iostream>
#include <string>
using namespace std;

// Mendefinisikan struct bernama carType
struct carType {
    string manufacturer;     // Nama pabrikan mobil (contoh: Toyota)
    string model;            // Model mobil (contoh: Corolla)
    string modelType;        // Jenis model (contoh: Sedan, SUV, dll)
    string color;            // Warna mobil
    int numberOfDoors;       // Jumlah pintu
    int mpgCity;             // Miles per gallon (efisiensi bahan bakar) di kota
    int mpgHighway;          // Miles per gallon di jalan tol
    int yearBuilt;           // Tahun pembuatan mobil
    double price;            // Harga mobil
};

int main() {
    // Membuat variabel bertipe carType
    carType car1;

    // Mengisi data mobil
    car1.manufacturer = "Honda";
    car1.model = "Civic RS";
    car1.modelType = "Sedan";
    car1.color = "White";
    car1.numberOfDoors = 4;
    car1.mpgCity = 30;
    car1.mpgHighway = 40;
    car1.yearBuilt = 2024;
    car1.price = 36998.99;

    // Menampilkan data mobil
    cout << "===== Car Information =====" << endl;
    cout << "Manufacturer: " << car1.manufacturer << endl;
    cout << "Model: " << car1.model << endl;
    cout << "Model Type: " << car1.modelType << endl;
    cout << "Color: " << car1.color << endl;
    cout << "Number of Doors: " << car1.numberOfDoors << endl;
    cout << "MPG (City): " << car1.mpgCity << endl;
    cout << "MPG (Highway): " << car1.mpgHighway << endl;
    cout << "Year Built: " << car1.yearBuilt << endl;
    cout << "Price: $" << car1.price << endl;

    return 0;
}
