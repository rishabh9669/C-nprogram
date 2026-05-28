#include <iostream>
using namespace std;

class WeatherStation
{
private:
    float temperature, humidity, pressure;

public:
    void setData(float t, float h, float p)
    {
        temperature = t;
        humidity = h;
        pressure = p;
    }

    void display()
    {
        cout << "Temperature: " << temperature << endl;
        cout << "Humidity: " << humidity << endl;
        cout << "Pressure: " << pressure << endl;
    }
};

int main()
{
    WeatherStation w;

    w.setData(25.5, 60, 1013);

    w.display();

    return 0;
}