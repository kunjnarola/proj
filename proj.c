#include<stdio.h>

int main(){
    float base_salary =100;
    float HRA,DA,TA,Gross_salary;
    HRA=base_salary*0.10;
    DA=base_salary*0.05;
    TA=base_salary*0.08;

    Gross_salary=base_salary+HRA+DA+TA;
    printf("Gross salary:%f",Gross_salary);
    
}