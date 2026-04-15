#include <iostream>

using namespace std;

class BallsFaced;

class Runs{
	private:
		double runs;
	public: 
		Runs(double r) : runs(r) {}
		
		friend double calculateStrikeRate(Runs r, BallsFaced b);
};

class BallsFaced{
	private:
		double ballsFaced;
	public:
		BallsFaced(double b) : ballsFaced(b) {}
		friend double calculateStrikeRate(Runs r, BallsFaced b);
};

double calculateStrikeRate(Runs r, BallsFaced b){
	return (r.runs/b.ballsFaced)*100;
}

int main(){
	Runs r1(85);
	BallsFaced b1(60);
	cout <<"Strike Rate: "<<calculateStrikeRate(r1,b1)<<endl;
}