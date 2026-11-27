#include <stdio.h>
#include <stdlib.h>

struct Vehicle{
    int vehicleNumber;
    int parkingHours;
};

int main(void){
    struct Vehicle *vehicles;
    struct Vehicle *temp;
    int initial, additional, i;
    int totalHours = 0;

    printf("Enter initial number of vehicles: ");
    scanf("%d", &initial);

    if (initial <= 0)
        return 1;

    vehicles = calloc(initial, sizeof(struct Vehicle));

    if (vehicles == NULL){
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (i = 0; i < initial; i++){
        printf("\nVehicle %d\n", i + 1);

        printf("Enter Vehicle Number: ");
        scanf("%d", &vehicles[i].vehicleNumber);

        printf("Enter Parking Hours: ");
        scanf("%d", &vehicles[i].parkingHours);
    }

    printf("\nEnter number of additional vehicles: ");
    scanf("%d", &additional);

    if (additional < 0){
        free(vehicles);
        return 1;
    }

    if (additional > 0){
        temp = realloc(vehicles, (initial + additional) * sizeof(struct Vehicle));

        if (temp == NULL){
            printf("Memory reallocation failed!\n");
            free(vehicles);
            return 1;
        }

        vehicles = temp;

        for (i = initial; i < initial + additional; i++){
            printf("\nVehicle %d\n", i + 1);

            printf("Enter Vehicle Number: ");
            scanf("%d", &vehicles[i].vehicleNumber);

            printf("Enter Parking Hours: ");
            scanf("%d", &vehicles[i].parkingHours);
        }
    }

    printf("\n--- Parking Records ---\n");

    for (i = 0; i < initial + additional; i++){
        printf("\nVehicle Number: %d\n", vehicles[i].vehicleNumber);
        printf("Parking Hours: %d\n", vehicles[i].parkingHours);

        totalHours += vehicles[i].parkingHours;
    }

    printf("\nTotal Parking Hours: %d\n", totalHours);

    free(vehicles);

    return 0;
}