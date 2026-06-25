#include<iostream.h>
#include<conio.h>
class Calc
{
	public:
	int sum(int x,int y)
	{
		return x+y ;
	}
};
void main()
{
	clrscr();
	Calc c;
	cout<<c.sum(30,40);
	getch();
}











