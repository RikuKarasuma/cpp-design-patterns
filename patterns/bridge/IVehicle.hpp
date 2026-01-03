
#include "./IEngine.hpp"
#include <iostream>


class IVehicle {

    public:
        virtual ~IVehicle() = default;
        explicit IVehicle(const IEngine engine) : vehicleEngine(engine) {

        }
        void drive() const {
            std::cout << "Starting vehicle..." << std::endl;
            this->vehicleEngine.start();
            std::cout << "Driving vehicle..." << std::endl;
        }
    
    private:
        const IEngine &vehicleEngine;
};