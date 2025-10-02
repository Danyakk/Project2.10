#include <iostream>
using namespace std;

class Elevator
{
	int topFloor;
	int groundFloor;
	bool OnOff;
	bool work;
	int position;
public:
	Elevator(int top, int ground);
	void onOff();//включение/выключение
	void SetPosition(int pos); //установка текущего положения
	int GetPosition(); //получение текущего положенnия
	void Call(); //вызов лифта
};
Elevator::Elevator( int ground ,int top)
{
	groundFloor = ground;
	topFloor = top;
	OnOff = false; // off
	work = false; // dont work
	position = 0;
}

void Elevator::onOff()
{
	OnOff = !OnOff;
}

void Elevator::SetPosition(int pos)
{
	position = pos;
}

int Elevator::GetPosition()
{
	return position;
}

void Elevator::Call()
{
	if (!OnOff) {
		cout << "Error! The elevator is currently turned off." << endl;
	}
	cout << "Enter Floor from " << groundFloor<< "up to" << topFloor << endl;
	cin >> position;
	if(position >= groundFloor && position <= topFloor )
	{
		cout << "Elevator is coming to " << position << " floor" << endl;
	}
	else
	{
		cout << "Error! Enter correct floor" << endl;
	}
}

int main()
{
	Elevator el(1, 10);
	el.onOff();
	el.Call();
	return 0;
}