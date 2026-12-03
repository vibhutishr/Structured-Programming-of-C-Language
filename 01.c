//BMI Calculator
#include <stdio.h>
int main()
{
    float height, weight;
    printf("Enter weight in kilograms:\n");
    scanf("%f",&weight);
    printf("Enter height in meters:\n");
    scanf("%f",&height);

    float bmi=weight/(height*height);
    printf("Your BMI is %f \n",bmi);


    if (bmi<18.5){
        printf("Underweight");
    }    
    if (bmi>=18.5 && bmi<=24.9){
        printf("Healthy weight");
    } 
    else{
        printf("Overweight");
    }
}
