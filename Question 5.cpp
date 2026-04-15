#include <iostream>

using namespace std;

class Student{
	private:
		string name;
		static float grades[3];
	public:
		Student(){}
		
		Student(string n, float g[]) : name(n){
			int i;
			for (i=0;i<3;i++){
				grades[i] = g[i];
			}
		}
		friend class Teacher;
		friend double calculateAverageGrade(Student s);
		void displayStudent(void) const{
			int i;
			cout<<"Name: "<<name<<endl<<"Grades: "<<endl;
			for(i=0;i<3;i++){
				cout<<"Marks "<<i+1<<". "<<grades[i]<<endl;
			}
			cout<<"-------------------------------------"<<endl;
		}
};

float Student :: grades[3] = {0};

class Teacher{
	public:
		Teacher(){}
		void modifyGrades(Student s, int index){
			if (index>=0 && index<3){
				double marks;
				cout <<"Enter Marks: ";
				cin >> s.grades[index];
				cout<<"Marks Updated Successfully..."<<endl;
			}else{
				cout<<"Invalid Index..."<<endl;
			}		
		}
		
};

double calculateAverageGrade(Student s){
	int i;
	
	double total;
	for (i=0;i<3;i++){
		total += s.grades[i];
	}
	return total/3;
}

int main(){
	float grades[3] = {65, 66, 67};
	Student s1("Samar", grades);
	Teacher t1;
	
	cout<<"Average Before Modifying: "<<calculateAverageGrade(s1)<<endl;
	
	t1.modifyGrades(s1,1);
	
	cout<<"Average After Modifying: "<<calculateAverageGrade(s1)<<endl;
	
	
	return 0;
}