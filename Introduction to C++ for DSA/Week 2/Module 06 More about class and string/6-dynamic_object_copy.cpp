#include <bits/stdc++.h>
using namespace std;

class cricketer
{
public:
    string country;
    int jersey_number;
    cricketer(string country, int jersey_number)
    {
        this->country = country;
        this->jersey_number = jersey_number;
    }
};

int main()
{
    cricketer *sakib = new cricketer("Bangladesh", 75);
    cricketer *tamim = new cricketer("Bangladesh", 63);

    // sakib->country = tamim->country;
    // sakib->jersey_number = tamim->jersey_number;
    *sakib = *tamim; // copy the values of tamim to sakib
    cout << sakib->jersey_number << ' ' << sakib->country << endl;
    delete tamim;
    cout << sakib->jersey_number << ' ' << sakib->country << endl;
    return 0;
}