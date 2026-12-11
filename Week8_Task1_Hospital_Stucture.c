#include <stdio.h>
#include <string.h>
#include <stdlib.h>

//Define a structure named Patient
struct Patient {
    char id[10];
    char name[50];
    int age;
    char gender[10];
    char diagnosis[50];
    int daysAdmitted;
};

//Helper to remove Enter (\n) left by fgets
void removeNewline(char *str) {
    str[strcspn(str, "\n")] = '\0';
}

int main() {
    //Declare a variable of type Patient
    struct Patient patient;
    char temp[20]; // temporary buffer for numbers

    //Prompt user to enter all details
    printf("Enter Patient ID: ");
    fgets(patient.id, sizeof(patient.id), stdin);
    removeNewline(patient.id);

    printf("Enter Patient Name: ");
    fgets(patient.name, sizeof(patient.name), stdin);
    removeNewline(patient.name);

    printf("Enter Age: ");
    fgets(temp, sizeof(temp), stdin);
    patient.age = atoi(temp);

    printf("Enter Gender: ");
    fgets(patient.gender, sizeof(patient.gender), stdin);
    removeNewline(patient.gender);

    printf("Enter Diagnosis: ");
    fgets(patient.diagnosis, sizeof(patient.diagnosis), stdin);
    removeNewline(patient.diagnosis);

    printf("Enter Number of Days Admitted: ");
    fgets(temp, sizeof(temp), stdin);
    patient.daysAdmitted = atoi(temp);

    //Display details in a well-formatted report
    printf("\n---------------------------------\n");
    printf("      PATIENT ADMISSION REPORT\n");
    printf("---------------------------------\n");
    printf("Patient ID    : %s\n", patient.id);
    printf("Patient Name  : %s\n", patient.name);
    printf("Age           : %d\n", patient.age);
    printf("Gender        : %s\n", patient.gender);
    printf("Diagnosis     : %s\n", patient.diagnosis);
    printf("Days Admitted : %d\n", patient.daysAdmitted);
    printf("---------------------------------\n");

    return 0;
}