#include <iostream>
using namespace std;
class student{
    private:
    	int rollno;
    	public:
    		student(int r){
		rollno=r;
	}
	student(const student &s){
		rollno=s.rollno;
	}
    void display(){
    	cout<<"rollno:"<<rollno<<endl;
	}
};
int main(){
	student s1(17);
	student s2 =s1;
	s1.display();
	s2.display();
	return 0;
}
