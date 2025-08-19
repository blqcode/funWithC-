#include <iostream>
#include <string>
#include <windows.h>

using namespace std;
class Clock
{
public:
    int dayNo;
    int hour = 0;
    int min = 0;
    int sec = 0;
    string days[7]=
    {
        "mon",
        "tue",
        "wed",
        "thur",
        "fri",
        "sat",
        "sun"
    };

    //enum days day;
    Clock(int dayNo,int hour, int min, int sec) :dayNo(dayNo), hour(hour), min(min), sec(sec)
    {
        //enum days day=dayNo;
        // cout<<"hour:"<<endl;
        // cin>>hour;
        // cout<<"min:"<<endl;
        // cin>>min;
        string time = days[dayNo-1]+to_string(hour) + ":" + to_string(min) + ":" + to_string(sec);
    }
    void runTime()
    {
        // string timeCount
        while (true)
        {
            sec++;
            if (sec > 59)
            {
                sec = 0;
                min++;
            }

            if (min > 59)
            {
                min = 0;
                hour++;
            }

            if (hour > 23)
            {
                
                sec = 0;
                min = 0;
                hour = 0;
                dayNo++;
            }
            if(dayNo>7){
                dayNo=1;
            }
            Sleep(1000);

            string time = days[dayNo-1]+"->"+to_string(hour) + ":" + to_string(min) + ":" + to_string(sec);
            cout << time << endl;
        }
    }
};
int main()
{
    // Clock * clock = new Clock(2,21,3);
    // clock->runTime();

    Clock clock(7,23, 59, 40);

    clock.runTime();
}
