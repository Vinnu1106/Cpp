#include<iostream>
using namespace std;
class sample
{
	private:
		int x;
		public:
			sample()
			{
				cout<<"Enter x value";
				cin>>x;
			}
			void show()
			{
				cout<<"x="<<x;
			}
};
int main()
{
	sample s;
	s.show();
	return 0;
}
