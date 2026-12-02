#include <stdio.h>
#include <math.h>
int main()
{
	 float a,b,c,s1,s2,delta;
	 printf("Enter the values (a , b , c) of the second degree equation in R : ");
	 scanf("%f %f %f",&a,&b,&c);
	delta = pow(b,2) - 4 * a * c;
	printf("%.2f",delta);
	if (delta>=0)
	{
	s1 = (-b + sqrt(delta))/(2 * a);
	s2 = (-b - sqrt(delta))/(2 * a);
		if (delta >0)
		{
			printf("the solutions of the equation are :\nX1 = %.2f\nX2 = %.2f\n",s1,s2);
			printf("P(x) = %.2f(x %.2f)(x %.2f)\n",a,s1*-1,s2*-1);
		}
		else
		{
			printf("the solution of the equation is :\nX0 = %.2f\n",s1);
			printf("P(x) = %.2f(x %.2f)^2\n",a,s1*-1);
		}
	}
	else
		printf("the equation has no solution in R ");
	
	return 0;
}
