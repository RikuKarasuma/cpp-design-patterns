#include "./IVehicle.hpp"
#include <iostream>

class Car : public IVehicle {

    private:
        IEngine v8;

    public:
        Car(): IVehicle(v8) {
            std::cout << "Installing a v8 engine via bridge pattern." << std::endl;
        }
        void drive() {

            std::cout << "Driving a Car." << std::endl;
            IVehicle::drive();
            std::cout << "Completed." << std::endl;
        }

};