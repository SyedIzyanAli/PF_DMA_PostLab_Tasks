#include <stdio.h>
#include <stdlib.h>

struct Booking{
    int bookingID;
    int tickets;
};

int main(void){
    struct Booking *bookings;
    struct Booking *temp;
    int initial, additional, i;
    int totalTickets = 0;

    printf("Enter initial number of bookings: ");
    scanf("%d", &initial);

    if (initial <= 0)
        return 1;

    bookings = malloc(initial * sizeof(struct Booking));

    if (bookings == NULL){
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (i = 0; i < initial; i++){
        printf("\nBooking %d\n", i + 1);

        printf("Enter Booking ID: ");
        scanf("%d", &bookings[i].bookingID);

        printf("Enter Number of Tickets: ");
        scanf("%d", &bookings[i].tickets);
    }

    printf("\nEnter number of additional bookings: ");
    scanf("%d", &additional);

    if (additional < 0){
        free(bookings);
        return 1;
    }

    if (additional > 0){
        temp = realloc(bookings, (initial + additional) * sizeof(struct Booking));

        if (temp == NULL){
            printf("Memory reallocation failed!\n");
            free(bookings);
            return 1;
        }

        bookings = temp;

        for (i = initial; i < initial + additional; i++){
            printf("\nBooking %d\n", i + 1);

            printf("Enter Booking ID: ");
            scanf("%d", &bookings[i].bookingID);

            printf("Enter Number of Tickets: ");
            scanf("%d", &bookings[i].tickets);
        }
    }

    printf("\n--- Cinema Booking Records ---\n");

    for (i = 0; i < initial + additional; i++){
        printf("\nBooking ID: %d\n", bookings[i].bookingID);
        printf("Tickets Booked: %d\n", bookings[i].tickets);

        totalTickets += bookings[i].tickets;
    }

    printf("\nTotal Tickets Booked: %d\n", totalTickets);

    free(bookings);

    return 0;
}