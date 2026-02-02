#include <iostream>
#include <string>
#include "./WeatherFacade.hpp"
#include <memory>

using namespace std;

int main(int argsv, char* args[]) {

    const string location = "Barcelona";
    WeatherFacade weatherApiServices;
    const tuple<float, float, float, string> detailedWeatherFromMultipleSources = weatherApiServices.getWeather(location);
    
    cout << 
        "Temp:" << get<0>(detailedWeatherFromMultipleSources) << endl <<
        "Humidity:" << get<1>(detailedWeatherFromMultipleSources) << endl <<
        "Wind Speed:" << get<2>(detailedWeatherFromMultipleSources) << endl <<
        "Description:" << get<3>(detailedWeatherFromMultipleSources) << endl;

    return 0;
}