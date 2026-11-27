#include <stdio.h>
#include <stdlib.h>

int main(void){
    int *studentIDs;
    int *temp;

    int initial, additional;
    int i, cancelID;
    int activeCount;

    printf("Enter initial number of registrations: ");
    scanf("%d", &initial);

    if (initial <= 0)
        return 1;

    studentIDs = malloc(initial * sizeof(int));

    if (studentIDs == NULL){
        printf("Memory allocation failed!\n");
        return 1;
    }

    activeCount = initial;

    for (i = 0; i < activeCount; i++){
        printf("Enter Student ID %d: ", i + 1);
        scanf("%d", &studentIDs[i]);
    }

    printf("\nEnter number of additional registrations: ");
    scanf("%d", &additional);

    if (additional < 0){
        free(studentIDs);
        return 1;
    }

    if (additional > 0){
        temp = realloc(studentIDs, (activeCount + additional) * sizeof(int));

        if (temp == NULL){
            printf("Memory reallocation failed!\n");
            free(studentIDs);
            return 1;
        }

        studentIDs = temp;

        for (i = activeCount; i < activeCount + additional; i++){
            printf("Enter Student ID %d: ", i + 1);
            scanf("%d", &studentIDs[i]);
        }

        activeCount += additional;
    }

    printf("\nEnter Student ID to cancel: ");
    scanf("%d", &cancelID);

    int found = 0;

    for (i = 0; i < activeCount; i++){
        if (studentIDs[i] == cancelID){
            found = 1;

            for (int j = i; j < activeCount - 1; j++)
            {
                studentIDs[j] = studentIDs[j + 1];
            }

            activeCount--;

            printf("Registration cancelled successfully!\n");
            break;
        }
    }

    if (found == 0){
        printf("Student ID not found!\n");
    }

    printf("\n--- Active Registrations ---\n");

    if (activeCount == 0){
        printf("No active registrations.\n");
    }

    for (i = 0; i < activeCount; i++){
        printf("Student ID: %d\n", studentIDs[i]);
    }

    free(studentIDs);

    return 0;
}