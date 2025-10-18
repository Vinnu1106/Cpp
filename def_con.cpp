#include<iostream>
using namespace std;
class Student
{
	private:
		char name[10];
		int rollno;
		public:
			Student()
			{
				cout<<"Enter student name";
				cin>>name;
				cout<<"Enter student rollno";
				cin>>rollno;
			}
			void display()
			{
				cout<<"Student name="<<name<<endl;
				cout<<"Student rollno="<<rollno<<endl;	
			}
};
int main()
{
	Student s1,s2,s3;
	s1.display();
	s2.display();
	s3.display();
	return 0;
}
