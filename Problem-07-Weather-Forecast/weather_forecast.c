#include <stdio.h>

union WeatherForecast
{
    struct
    {
        float temperature;
        float precipitation;
    } weather;
};

int main()
{
    union WeatherForecast day1, day2;
    float avgTemp, avgPrecip;

    printf("Enter temperature and precipitation for Day 1: ");
    scanf("%f %f", &day1.weather.temperature,
          &day1.weather.precipitation);

    printf("Enter temperature and precipitation for Day 2: ");
    scanf("%f %f", &day2.weather.temperature,
          &day2.weather.precipitation);

    avgTemp = (day1.weather.temperature +
               day2.weather.temperature) / 2;

    avgPrecip = (day1.weather.precipitation +
                 day2.weather.precipitation) / 2;

    printf("\nAverage Temperature = %.2f C", avgTemp);
    printf("\nAverage Precipitation = %.2f mm", avgPrecip);

    if(avgTemp >= 25 && avgPrecip < 10)
        printf("\nWeather Type = Sunny");
    else if(avgPrecip >= 10)
        printf("\nWeather Type = Rainy");
    else
        printf("\nWeather Type = Cloudy");

    return 0;
}
