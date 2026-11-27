#include <stdio.h>
#include <stdlib.h>

struct Patient{
    int registrationNumber;
    int admittedDays;
};

int main(void){
    struct Patient *patients;
    struct Patient *temp;
    int initial, additional, i;
    int totalDays = 0;

    printf("Enter initial number of patients: ");
    scanf("%d", &initial);

    if (initial <= 0)
        return 1;

    patients = malloc(initial * sizeof(struct Patient));

    if (patients == NULL){
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (i = 0; i < initial; i++){
        printf("\nPatient %d\n", i + 1);

        printf("Registration Number: ");
        scanf("%d", &patients[i].registrationNumber);

        printf("Admitted Days: ");
        scanf("%d", &patients[i].admittedDays);
    }

    printf("\nEnter number of additional patients: ");
    scanf("%d", &additional);

    if (additional < 0){
        free(patients);
        return 1;
    }

    if (additional > 0){
        temp = realloc(patients, (initial + additional) * sizeof(struct Patient));

        if (temp == NULL){
            printf("Memory reallocation failed!\n");
            free(patients);
            return 1;
        }

        patients = temp;

        for (i = initial; i < initial + additional; i++){
            printf("\nPatient %d\n", i + 1);

            printf("Registration Number: ");
            scanf("%d", &patients[i].registrationNumber);

            printf("Admitted Days: ");
            scanf("%d", &patients[i].admittedDays);
        }
    }

    printf("\n--- Patient Records ---\n");

    for (i = 0; i < initial + additional; i++){
        printf("Registration Number: %d\n",
               patients[i].registrationNumber);

        printf("Admitted Days: %d\n\n",
               patients[i].admittedDays);

        totalDays += patients[i].admittedDays;
    }

    printf("Total Admitted Days: %d\n", totalDays);

    free(patients);

    return 0;
}