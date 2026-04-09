#include<vector>
#include <iostream>
#include <Windows.h>

using namespace std;
struct Time
{
    int hours;
    int min;
    int sec;
};
struct WeatherRecord {
    float temperature;
    float humidity;
    int timestamp;  
};
int main()
{
    int size;
    cout << "Size: ";
    cin >> size;
    float tem, humid;
    int time;
    int maxindex = 0;
    vector<WeatherRecord> log(size);

    for (int i = 0; i < size; i++) {
        cout << "temperature:";
        cin >> tem;
        cout << "humidity:";
        cin >> humid;
        cout << "time: ";
        cin >> time;
        log[i].temperature = tem;
        log[i].humidity = humid;
        log[i].timestamp = time;
    }
    for (int i = 1; i < log.size(); i++) {
        if (log[i].temperature > log[maxindex].temperature) {
            maxindex = i;
        }
    }
    cout << "Tempeature:" << log[maxindex].temperature << endl;
    cout << "Humidity:" << log[maxindex].humidity << endl;
    cout << "Time:" << log[maxindex].humidity << endl;

    /*
    Time Clock;

    Clock.hours = 23;
    Clock.min = 59;
    Clock.sec = 59;

    
   
    do {
        if (Clock.sec == 60) {
            Clock.sec = 0;
            Clock.min++;
        }
        if (Clock.min == 60) {
            Clock.min = 0;
            Clock.hours++;
        }
        if (Clock.hours == 24) {
            Clock.hours = 0;
        }
        cout << Clock.hours << ":" << Clock.min << ":" << Clock.sec << endl;
        Clock.sec++;
        Sleep(1000);
        system("cls");
    } while (1);
    */




    return 0;
   
    
}
