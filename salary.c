#include<stdio.h>
int main()
{
float salary,exp,bonus;
    scanf("%f",&salary);
    scanf("%f",&exp);
    if(exp>10){
        bonus=salary*0.20;
    }else if(exp<5 && exp>10){
        bonus=salary*0.10;
    }else{
        bonus=salary*0.50;
    }
    float finalsalary=salary+bonus;
    printf("-----Employe Salary Details-----\n");
    printf("Basic Salary:%.2f\n",salary);
    printf("Bonus Amount:%.2f\n",bonus);
    printf("Final salary:%.2f\n",finalsalary);

}