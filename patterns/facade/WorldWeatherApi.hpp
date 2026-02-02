#pragma once

#include <string>
#include <iostream>

using namespace std;

class WorldWeatherApi {

    public:
        tuple<float, float, string> getWeather(string location) {

            cout << "Calling WorldWeather with location " << location << endl;

            float temp = 23.5;
            float windSpeed = 43.2;
            string description = "sunny";
            
            return make_tuple(temp, windSpeed, description);
        }
};