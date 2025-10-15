#include <iostream>
using namespace std;
class student{
	private:
		int rollno;
		string name;
		public:
			student(){
				rollno=0;
				name="unknown";
			}
			student(int r, string n){
			   rollno=r;
			name=n;
			}
			void  display(){
			   cout<<"rollno:"<<rollno<<"name:"<<name<<endl;
		}
};
int main(){
	student s1;
	student s2(101,"sandeep");
	s1.display();
	s2.display();
	return 0;
}

