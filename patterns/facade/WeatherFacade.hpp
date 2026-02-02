#pragma once

#include <string>
#include <iostream>
#include "./FreeWeatherApi.hpp"
#include "./RealTimeWeatherApi.hpp"
#include "./WorldWeatherApi.hpp"

using namespace std;

class WeatherFacade {

    private:
        FreeWeatherApi freeWeatherApi;
        RealTimeWeatherApi realTimeWeatherApi;
        WorldWeatherApi worldWeatherApi;

    public:
        WeatherFacade(): freeWeatherApi(), realTimeWeatherApi(), worldWeatherApi() {}
        ~WeatherFacade() = default;

        tuple<float, float, float, string> getWeather(string location) {

            cout << "Calling All Apis with location " << location << endl;

            const tuple<float, string> tempAndDesc = freeWeatherApi.retrieve_weather(location);
            const tuple<float, float, string> tempHumidityAndVerboseDesc = realTimeWeatherApi.weatherConditions(location);
            const tuple<float, float, string> tempWindSpeedAndDesc = worldWeatherApi.getWeather(location);


            const float finalTemp = get<0>(tempAndDesc);
            const float finalHumidity = get<1>(tempHumidityAndVerboseDesc);
            const string finalDescription = get<2>(tempHumidityAndVerboseDesc);
            const float finalWindSpeed = get<1>(tempWindSpeedAndDesc);
            
            return make_tuple(
                finalTemp,
                finalHumidity,
                finalWindSpeed,
                finalDescription
            );
        }
};