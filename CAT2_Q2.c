/*JACKTON SIBUDA
PA106/G/28758/25
Program to display grosspay,taxes and net pay from user hours worked in a week and hourly wage*/

#include <stdio.h>

int main() {
    float hours, rate, grosspay, taxes, netpay;
    
    // Get user input
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);
    
    printf("Enter hourly wage: ");
    scanf("%f", &rate);
    
    // Calculate gross pay
    if (hours <= 40) {
        grosspay = hours * rate;
    } else {
        grosspay = (40 * rate) + ((hours - 40) * rate * 1.5);
    }
    
    // Calculate taxes
    if (grosspay <= 600) {
        taxes = 0.15 * grosspay;
    } else {
        taxes = (0.15 * 600) + (0.20 * (grosspay - 600));
    }
    
    // Calculate net pay
    netpay = grosspay - taxes;
    
    // Display results
    printf("\nGross Pay: $%.2f", grosspay);
    printf("\nTaxes: $%.2f", taxes);
    printf("\nNet Pay $ %.2f\n", netpay);
    
    return 0;
}