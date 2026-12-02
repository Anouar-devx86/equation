#include <stdio.h>
#include <math.h>
int main()
{
	 float a,b,c,s1,s2,delta;
	 printf("Entrez les valeurs suivant (a , b , c) de l'equation de second degre dans R : ");
	 scanf("%f %f %f",&a,&b,&c);
	delta = pow(b,2) - 4 * a * c;
	printf("%.2f",delta);
	if (delta>=0)
	{
	s1 = (-b + sqrt(delta))/(2 * a);
	s2 = (-b - sqrt(delta))/(2 * a);
		if (delta >0)
		{
			printf("les solution de l'equation sont :\nX1 = %.2f\nX2 = %.2f\n",s1,s2);
			printf("P(x) = %.2f(x %.2f)(x %.2f)\n",a,s1*-1,s2*-1);
		}
		else
		{
			printf("la solution de l'equation est :\nX0 = %.2f\n",s1);
			printf("P(x) = %.2f(x %.2f)^2\n",a,s1*-1);
		}
	}
	else
		printf("l'equation n'admet pas de solution dans R ");
	
	return 0;
}
