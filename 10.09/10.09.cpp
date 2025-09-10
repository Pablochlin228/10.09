#include <iostream>
using namespace std;

//1
class Elevator
{
private:
	int firstFloor;
	int lastFloor;
	int currentFloor;
	bool status;
public:
	Elevator(int minFloor, int maxFloor) : currentFloor(minFloor), status(false)
	{
		if (minFloor < maxFloor)
		{
			firstFloor = minFloor;
			lastFloor = maxFloor;
		}
		else
		{
			cout << "Incorrect range!" << endl;
		}
	}
	void turnOn()
	{
		status = true;
		cout << "The elevator is on" << endl;
	}
	void turnOff()
	{
		status = false;
		cout << "The elevator is off" << endl;
	}
	void getStatus()
	{
		cout << "Status: " << (status ? "works" : "doesn't work") << endl;
	}
	void getCurrentFloor()
	{
		cout << "Current floor: " << currentFloor << endl;
	}
	void callElevator(int floor)
	{
		if (!status)
		{
			cout << "The elevator is off!Turn on the lift!" << endl;
		}
		else if (floor < firstFloor || floor > lastFloor)
		{
			cout << "Error!Our of range!" << endl;
		}
		else
		{
			cout << "The elevator moves from the floor " << currentFloor << " to floor " << floor << endl;
			currentFloor = floor;
			cout << "The elevator arrived at the floor " << currentFloor << endl;
		}
	}
	void infoAboutElevator()
	{
		cout << "--- Info about elevator ---" << endl;
		cout << "Status: " << (status ? "works" : "doesn't work") << endl;
		cout << "Current floor: " << currentFloor << endl;
		cout << "Floors range: " << "[ " << firstFloor << " - " << lastFloor << " ]" << endl;
		cout << "---------------------------" << endl;
	}
};

int main()
{
	//1
	Elevator elevator(1, 12);
	elevator.infoAboutElevator();
	elevator.callElevator(10);
	elevator.turnOn();
	elevator.callElevator(10);
	elevator.infoAboutElevator();
	elevator.getCurrentFloor();
	elevator.getStatus();
}