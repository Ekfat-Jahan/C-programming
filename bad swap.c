
void bad_swap(int a, int b,int c)
{
	int temp;
	temp=a;
	a=b;
	b=c;
	c=temp;
}
main()
{
	int x,y,z;
	x=0;
	y=50;
	z=100;
	printf("x=%d y=%d z=%d\n",x,y,z);
bad_swap(x,y,z);
	printf("x=%d y=%d z=%d\n",x,y,z);
	return 0;

}
