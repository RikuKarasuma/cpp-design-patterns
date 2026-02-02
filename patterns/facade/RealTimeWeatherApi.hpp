#pragma once

#include <string>
#include <iostream>

using namespace std;

class RealTimeWeatherApi {

    public:
        tuple<float, float, string> weatherConditions(string location) {

            cout << "Calling RealTimeWeather with location " << location << endl;

            float temp = 23.5;
            float humidity = 55.2;
            string description = "sunny with sparse clouds";
            
            return make_tuple(temp, humidity, description);
        }
};