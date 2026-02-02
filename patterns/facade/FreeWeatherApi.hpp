#pragma once

#include <string>
#include <iostream>

using namespace std;

class FreeWeatherApi {

    public:
        tuple<float, string> retrieve_weather(string location) {

            cout << "Calling FreeWeather with location " << location << endl;

            float temp = 23.5;
            string description = "sunny";
            
            return make_tuple(temp, description);
        }
};