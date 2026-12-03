/*Write a program to input number of days late and calculate fine 
i.e. 2 rupees per day for the first five late days and 
then 5 rupees per day*/
#include <stdio.h>
int main(){
    int days;
    printf("Enter the number of days late fine is paid: \n");
    scanf("%d", &days);

    int fine;
    if (days<1){
        fine=0;
    }
    if (days<6){
        fine=2*days;
    }
    else{
        fine=(days-5)*5+10;
    }

    printf("Extra fine to be paid: %d \n", fine);
}
