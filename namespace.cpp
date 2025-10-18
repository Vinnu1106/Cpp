#include<iostream>
using namespace std;
namespace one
{
	int a=5;
}
namespace two
{
	double a=5.285;
}
using namespace one;
int main()
{
	cout<<a<<endl;
	cout<<two::a;
	return 0;
}
