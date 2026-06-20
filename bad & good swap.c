
void bad_swap(int a, int b,int c)
{
	int temp;
	temp=a;
	a=b;
	b=c;
	c=temp;
}
void swap(int *p1, int *p2,int *p3)
{
	int temp1;
	temp1= *p1;
	*p1=*p2 ;
	*p2=*p3;
	*p3=temp1;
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
swap(&x,&y,&z);
	printf("x=%d y=%d z=%d\n",x,y,z);
	return 0;

}
