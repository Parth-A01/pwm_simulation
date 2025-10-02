#include <iostream>
using namespace std;
int main()
 {
    int duty_cycle, period;

    cout<<"Enter Duty Cycle): ";
    cin>>duty_cycle;

    cout<<"Enter Period): ";
    cin>>period;

    cout<<"PWM Signal: ";

    for (int i = 0; i < period; i++) 
    {
        if (i < duty_cycle) 
        {
            cout<<"1 "; 
        }
         else
         {
            cout<<"0 ";  
        }
    }

    return 0;
}