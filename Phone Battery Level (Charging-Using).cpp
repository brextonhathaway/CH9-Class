// Phone Battery Level (Charging-Using).cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

class PhoneBattery
{
private:
    int battery_level;
public:
    PhoneBattery()
    {
        battery_level = 50;
    }
    void charge(int amount)
    {
		if (amount > 0)
		{
			battery_level += amount;
			if (battery_level > 100)
			{
				battery_level = 100;
			}
		}
    }
	void use_phone(int minutes)
	{
		if (minutes > 0)
		{
			battery_level -= minutes;
			if (battery_level <= 0)
			{
				battery_level = 0;
				cout << "Battery Died!" << endl;
			}
		}
		
	}
	void display_battery()
	{
		cout << "Battery Level: " << battery_level << "%" << endl;
	}
};

int main()
{
	PhoneBattery phone_1;

	phone_1.charge(20);
	phone_1.display_battery();

	phone_1.use_phone(40);
	phone_1.display_battery();

	phone_1.use_phone(80);

	return 0;
}
