
#include <stdio.h>

struct Weather
{
    char city[50];
    float temperature;
    int humidity;
};

int main()
{
    struct Weather w;

    printf("===== WEATHER SIMULATOR =====\n");

    printf("Enter city name: ");
    scanf(" %49[^\n]", w.city);

    printf("Enter temperature: ");
    scanf("%f", &w.temperature);

    printf("Enter humidity: ");
    scanf("%d", &w.humidity);

    printf("\n===== WEATHER REPORT =====\n");

    printf("City: %s\n", w.city);
    printf("Temperature: %.1f C\n", w.temperature);
    printf("Humidity: %d%%\n", w.humidity);

    if (w.temperature >= 35)
        printf("Weather: Very Hot\n");
    else if (w.temperature >= 25)
        printf("Weather: Warm\n");
    else if (w.temperature >= 15)
        printf("Weather: Pleasant\n");
    else
        printf("Weather: Cold\n");

    if (w.humidity >= 70)
        printf("Humidity: High\n");
    else
        printf("Humidity: Normal\n");

    return 0;
}
