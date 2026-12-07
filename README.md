Cinema Hall Booking System

1. Project Title

Cinema Hall Booking System Using C Language

2. Introduction

The Cinema Hall Booking System is a simple console-based project developed using the C programming language. It manages cinema seats using a two-dimensional (2D) array. The system allows users to display seats, book seats, cancel bookings, search seat availability, and calculate memory addresses of seats.

3. Objective

To develop a cinema hall seat booking system using C language and implement the concepts of 2D arrays, searching, and memory address calculation.

4. Programming Language

- Language: C
- Concepts Used: 2D Array, Searching, Address Calculation, Functions, Loops, Conditional Statements, and Switch Case.

5. Features

1. Display Seats: Shows all 25 seats and their booking status.
2. Book Seat: Books an available seat selected by the user.
3. Cancel Booking: Cancels an existing seat booking.
4. Search Seat: Checks whether a particular seat is available or booked.
5. Address Calculation: Calculates and displays the base address, calculated address, and actual address of a selected seat.
6. Exit: Terminates the program.

6. Data Structure Used

The project uses a two-dimensional array of size 5 × 5 to represent the cinema hall.

#define ROWS 5
#define COLS 5

int seats[ROWS][COLS] = {0};

- "0" represents an available seat.
- "1" represents a booked seat.
- The array contains 25 seats arranged in 5 rows and 5 columns.

7. Concepts Implemented

A. Two-Dimensional Array

A 2D array stores data in rows and columns. In this project, it represents the seating arrangement of the cinema hall.

B. Searching

The program searches for a seat by checking its row and column. It determines whether the seat is booked or available.

C. Address Calculation

The program calculates the memory address of a selected seat using the base address of the array.

Formula:

"Address = Base Address + ((Row Index × Number of Columns) + Column Index) × Size of Data Type"

The program uses zero-based indexing for calculating the address.

D. Functions

The program is divided into separate functions to perform different operations, making the code easier to understand and maintain.

E. Loops and Conditional Statements

Loops display the seats and keep the menu running. Conditional statements validate seat numbers and check booking status.

8. Functions Used

Function| Purpose
"displaySeats()"| Displays all seats and their status.
"bookSeat()"| Books an available seat.
"cancelSeat()"| Cancels a seat booking.
"searchSeat()"| Searches for a seat's status.
"addressCalculation()"| Calculates and displays seat memory addresses.
"main()"| Displays the menu and controls program execution.

9. How to Run the Program

1. Save the source code in a file named "cinema.c".

2. Open the terminal in the folder containing the file.

3. Compile the program using GCC:
   
   "gcc cinema.c -o cinema"

4. Run the program:
   
   - Windows: "cinema.exe"
   - Linux/macOS: "./cinema"

5. Select an option from the displayed menu and follow the instructions.

10. Sample Output

===== CINEMA HALL SEAT BOOKING SYSTEM =====
1. Display Seats
2. Book Seat
3. Cancel Booking
4. Search Seat
5. Address Calculation
6. Exit

Enter your choice: 2

Enter row number (1-5): 2
Enter seat number (1-5): 3
Seat booked successfully!

The memory addresses displayed by the address calculation option depend on the computer and the program's execution.

11. Advantages

- Simple and easy-to-use interface.
- Efficient representation of seats using a 2D array.
- Prevents booking an already-booked seat.
- Allows cancellation and searching of bookings.
- Demonstrates memory address calculation in C.

12. Limitations

- The system supports only 25 seats.
- Bookings are not saved permanently after the program terminates.
- The system does not include payment processing or customer details.
- The program is designed for a single user at a time.

13. Conclusion

The Cinema Hall Booking System demonstrates the practical application of C programming concepts, particularly two-dimensional arr# cinema-hall-seat-booking-system
