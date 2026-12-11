#include <stdio.h>
#include <string.h>
#include <stdlib.h>

//Definition of a structure named Vehicle
struct Vehicle {
    char regNo[15];
    char model[30];
    char manufacturer[30];
    int year;
    float dailyCharge;
};

// Helper to remove Enter (\n) left by fgets
void removeNewline(char *str) {
    str[strcspn(str, "\n")] = '\0';
}

int main() {
    //Declaration of a variable of type Vehicle
    struct Vehicle vehicle;
    char temp[20];

    //Prompting user to enter all the vehicle details
    printf("Enter Registration Number: ");
    fgets(vehicle.regNo, sizeof(vehicle.regNo), stdin);
    removeNewline(vehicle.regNo);

    printf("Enter Vehicle Model: ");
    fgets(vehicle.model, sizeof(vehicle.model), stdin);
    removeNewline(vehicle.model);

    printf("Enter Manufacturer: ");
    fgets(vehicle.manufacturer, sizeof(vehicle.manufacturer), stdin);
    removeNewline(vehicle.manufacturer);

    printf("Enter Year of Manufacture: ");
    fgets(temp, sizeof(temp), stdin);
    vehicle.year = atoi(temp);

    printf("Enter Daily Rental Charge: ");
    fgets(temp, sizeof(temp), stdin);
    vehicle.dailyCharge = atof(temp);

    printf("\n---------------------------------\n");
    printf("      VEHICLE REGISTRATION REPORT\n");
    printf("---------------------------------\n");
    printf("Registration No. : %s\n", vehicle.regNo);
    printf("Vehicle Model    : %s\n", vehicle.model);
    printf("Manufacturer     : %s\n", vehicle.manufacturer);
    printf("Year Manufactured: %d\n", vehicle.year);
    printf("Daily Rental Fee : Ksh %.0f\n", vehicle.dailyCharge);
    printf("---------------------------------\n");

    return 0;
}

/*
Two applications of structures in C programming (2 Marks)

1. Storing records / Database:
    To store related information about one item together,
    e.g. one vehicle record, one student record, one patient record.

2. Grouping different data types:
   To group variables of different types (int, float, char) under one name,
   so they can be passed to functions and stored in arrays easily.
   
   */