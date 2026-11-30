#include<stdio.h>
int main()
{
    int m1,m2,m3,m4,m5;

  

    printf("enter marks of subject1 :");
    scanf("%d",&m1);

     printf("enter marks of subject 2:");
    scanf("%d",&m2);

     printf("enter marks of subject 3 :");
    scanf("%d",&m3);

     printf("enter marks of subject 4:");
    scanf("%d",&m4);

     printf("enter marks of subject 5:");
    scanf("%d",&m5);

 int per=m1+m2+m3+m4+m5/500*100;
    if(per>=90)

    {printf("grade A");}

    else if(per>=80)

    {printf("grade b");}

    else if(per>=70)

    printf("grade c");

    else 

    printf("grade d");

}


