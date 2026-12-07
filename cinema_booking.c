#include <stdio.h>

#define ROWS 5
#define COLS 5

int seats[ROWS][COLS] = {0};

// Display all seats
void displaySeats()
{
    int i, j;

    printf("\n----- CINEMA HALL SEATS -----\n");
    printf("0 = Available, 1 = Booked\n\n");

    for(i = 0; i < ROWS; i++)
    {
        for(j = 0; j < COLS; j++)
        {
            printf("%d  ", seats[i][j]);
        }
        printf("\n");
    }
}

// Book a seat
void bookSeat()
{
    int row, col;

    printf("\nEnter row number (1-5): ");
    scanf("%d", &row);

    printf("Enter seat number (1-5): ");
    scanf("%d", &col);

    if(row < 1 || row > 5 || col < 1 || col > 5)
    {
        printf("Invalid seat number!\n");
    }
    else if(seats[row-1][col-1] == 1)
    {
        printf("Seat is already booked!\n");
    }
    else
    {
        seats[row-1][col-1] = 1;
        printf("Seat booked successfully!\n");
    }
}

// Cancel a seat
void cancelSeat()
{
    int row, col;

    printf("\nEnter row number: ");
    scanf("%d", &row);

    printf("Enter seat number: ");
    scanf("%d", &col);

    if(row < 1 || row > 5 || col < 1 || col > 5)
    {
        printf("Invalid seat number!\n");
    }
    else if(seats[row-1][col-1] == 0)
    {
        printf("Seat is already available!\n");
    }
    else
    {
        seats[row-1][col-1] = 0;
        printf("Booking cancelled successfully!\n");
    }
}

// Search a seat
void searchSeat()
{
    int row, col;

    printf("\nEnter row number: ");
    scanf("%d", &row);

    printf("Enter seat number: ");
    scanf("%d", &col);

    if(row < 1 || row > 5 || col < 1 || col > 5)
    {
        printf("Invalid seat number!\n");
    }
    else if(seats[row-1][col-1] == 1)
    {
        printf("Seat is Booked!\n");
    }
    else
    {
        printf("Seat is Available!\n");
    }
}

// Address Calculation
void addressCalculation()
{
    int row, col;

    printf("\nEnter row number: ");
    scanf("%d", &row);

    printf("Enter seat number: ");
    scanf("%d", &col);

    if(row < 1 || row > 5 || col < 1 || col > 5)
    {
        printf("Invalid seat number!\n");
    }
    else
    {
        char *baseAddress = (char *)&seats[0][0];

        char *calculatedAddress = baseAddress +
        ((row-1) * COLS + (col-1)) * sizeof(int);

        printf("Base Address: %p\n", (void*)baseAddress);

        printf("Calculated Address: %p\n",
        (void*)calculatedAddress);

        printf("Actual Address: %p\n",
        (void*)&seats[row-1][col-1]);
    }
}

// Main Function
int main()
{
    int choice;

    do
    {
        printf("\n===== CINEMA HALL SEAT BOOKING SYSTEM =====\n");
        printf("1. Display Seats\n");
        printf("2. Book Seat\n");
        printf("3. Cancel Booking\n");
        printf("4. Search Seat\n");
        printf("5. Address Calculation\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                displaySeats();
                break;

            case 2:
                bookSeat();
                break;

            case 3:
                cancelSeat();
                break;

            case 4:
                searchSeat();
                break;

            case 5:
                addressCalculation();
                break;

            case 6:
                printf("Thank you for using the system!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 6);

    return 0;
}