/*
Name Liz Wanjiku 
Reg no CT101/G/26439/25
Course Computer science 
*/
#include <stdio.h>

int main() {
    float hours_worked, hourly_wage;
    float regular_hours, overtime_hours;
    float gross_pay, taxes, net_pay;

    // Get user input
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours_worked);
    printf("Enter hourly wage: ");
    scanf("%f", &hourly_wage);

    // Calculate overtime hours and regular hours
    if (hours_worked > 40) {
        overtime_hours = hours_worked - 40;
        regular_hours = 40;
    } else {
        overtime_hours = 0;
        regular_hours = hours_worked;
    }

    // Calculate gross pay
    gross_pay = (regular_hours * hourly_wage) + (overtime_hours * hourly_wage * 1.5);

    // Calculate taxes
    if (gross_pay <= 600) {
        taxes = gross_pay * 0.15;
    } else {
        taxes = (600 * 0.15) + ((gross_pay - 600) * 0.20);
    }

    // Calculate net pay
    net_pay = gross_pay - taxes;

    // Print results
    printf("Gross pay: KES %.2f\n", gross_pay);
    printf("Taxes: KES %.2f\n", taxes);
    printf("Net pay: KES %.2f\n", net_pay);

    return 0;
}