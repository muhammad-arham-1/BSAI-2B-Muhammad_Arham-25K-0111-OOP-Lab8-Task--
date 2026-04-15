#include <iostream>

using namespace std;

class Time;

class Speed{
	private:
		double speed;
	public:
		Speed(double s) : speed(s) {}
		
		friend void calculateDistance(Speed s, Time t);
		
};

class Time{
	private:
		float hour;
	public:
		Time(float h) : hour(h) {}
		friend void calculateDistance(Speed s, Time t);
};

void calculateDistance(Speed s, Time t){
	cout<<"Distance = "<<s.speed<<" x "<<t.hour<<" = "<<s.speed * t.hour<<endl;
}

int main(){
	Speed s(60);
	Time t(2);
	
	calculateDistance(s,t);
	return 0;
}