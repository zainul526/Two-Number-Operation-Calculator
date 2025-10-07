#include<stdio.h>
#include<math.h>
int main()
{ int a,b,sum,pro,sub,div,rem;
 char op;
  printf(" first :");
  scanf("%d",&a);
   printf("+\n-\n*\n/\n\n");
  scanf(" %c",&op);
  switch(op)  
 { 
	case '+': 
   { printf("second:\n ");
    scanf("%d",&b);
    sum=a+b;
    printf("%d\n",sum);
    break;}
    case '-': 
    {
	printf("second: ");
    scanf("%d",&b);
    sub=a-b;
    printf("%d\n",sub);
    break;}
    case '*':{ 
    printf("second\n ");
    scanf("%d",&b);
    pro=a*b;
    printf("%d",pro);
		break;
	}
	case '/': {
		printf("\nsecond\n ");
    scanf("%d",&b);
    if(b==0){printf("undefined\n");
	}else
    {
	div=a/b;
	rem=a%b;
    printf("%d,rem =%d",div,rem);}
		break;
	}
	default: printf("ENTER 1 TO 4 ONLY");
 }
}
