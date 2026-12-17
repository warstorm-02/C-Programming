#include <stdio.h>
#include <conio.h>
int main()
{
    float KH, SP, SPL, ISL, TVE, AR, PL, PHY, ED, MATH;

    printf("Enter CSE 4104 (AutoCAD Lab) Grade: ");
    scanf("%f",&ED);

    printf("Enter CSE 4105 (KH) Grade: ");
    scanf("%f",&KH);

    printf("Enter CSE 4107 (SP) Grade: ");
    scanf("%f",&SP);

    printf("Enter CSE 4108 (SP Lab) Grade: ");
    scanf("%f",&SPL);

    printf("Enter HUM 4142 (Arabic) Grade: ");
    scanf("%f",&AR);

    printf("Enter HUM 4145 (Islamiat) Grade: ");
    scanf("%f",&ISL);

    printf("Enter HUM 4147 (TVE) Grade: ");
    scanf("%f",&TVE);

    printf("Enter MATH 4141 (Math) Grade: ");
    scanf("%f",&MATH);

    printf("Enter PHY 4141 (Physics) Grade: ");
    scanf("%f",&PHY);

    printf("Enter PHY 4142 (Physics Lab) Grade: \n \n");
    scanf("%f",&PL);

    float CG=(((ED*0.75)+(PL*0.75)+(MATH*4)+(TVE*3)+(AR*1)+(ISL*2)+(PHY*3)+(SPL*1.5)+(SP*3)+(KH*3))/22);

    printf("\nYour CG is %.2f",CG);
    getch ();
    return 0;
}