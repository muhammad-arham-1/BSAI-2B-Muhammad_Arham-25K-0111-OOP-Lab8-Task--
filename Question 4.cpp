#include <iostream>

using namespace std;

class TrafficSystem{
	private:
		int cars;
		int time;
	public:
		TrafficSystem(){
			cars = 0;
			time = 0;
		}
		
		TrafficSystem(int c, int t) : cars(c), time(t) {}
		
		TrafficSystem operator+(const TrafficSystem& t){
			TrafficSystem temp;
			temp.cars = cars+t.cars;
			return temp;
		}
		
		TrafficSystem operator-(const TrafficSystem& t){
			TrafficSystem temp;
			temp.cars = cars-t.cars;
			return temp;
		}
		
		TrafficSystem operator*(int delay){
			return TrafficSystem(cars,time*delay);
		}
		
		bool operator==(const TrafficSystem& t){
			return (cars == t.cars);
		}
		
		
};