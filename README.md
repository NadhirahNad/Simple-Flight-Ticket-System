# FlightTicketApp

**FlightTicketApp** is a simple C program for booking airline tickets. It allows users to book tickets for multiple passengers, select cabin classes, choose meal sets, and calculate the total cost.

---

## Features
- Enter **booking person’s name**.
- Enter **number of passengers**.
- Choose **cabin class**:
  - Economy (RM450)  
  - Business (RM820)  
  - Business Suite (RM2300)  
- Choose **meal set**:
  - Set A (+RM20)  
  - Set B (+RM40)  
  - Set C (+RM60)  
  - No meal (+RM0)  
- Calculates **total cost for all tickets and meals**.

---

## How It Works
1. User inputs their name and number of passengers.  
2. For each passenger:
   - Select cabin class and see base price.  
   - Select meal set and add cost.  
   - Price with meal is displayed.  
3. Final summary shows:
   - Name of booking person  
   - Number of tickets  
   - Total price for all tickets

---
## Example Run (Simple Overview)
  Enter Your Name = Alice
  Enter no. of person(s) = 2
  
  1=Economy=RM450.00, 2=Business=RM820.00, 3=Business Suite=RM2300.00
  Enter Your Cabin Class = 1
  You chose Economy Class
  Price = RM450.00
  1=Set A=+RM20, 2=Set B=+RM40, 3=Set C=+RM60
  Choose your meal set = 2
  You chose meal Set B
  Price + Meal = RM490.00
  
  1=Economy=RM450.00, 2=Business=RM820.00, 3=Business Suite=RM2300.00
  Enter Your Cabin Class = 3
  You chose Business Suite Class
  Price = RM2300.00
  1=Set A=+RM20, 2=Set B=+RM40, 3=Set C=+RM60
  Choose your meal set = 1
  You chose meal Set A
  Price + Meal = RM2320.00
  
  Name of Booking Person = Alice
  Total Ticket(s) = 2
  Total ALL Tickets + Meals = RM2810


---

## Requirements
- GCC compiler (MinGW for Windows) or any C compiler  
- Optional: **VS Code** with `launch.json` and `tasks.json` for debugging  

---

## Compile & Run (Command Line)
```bash
gcc -g FlightTicketApp.C -o FlightTicketApp.exe
./FlightTicketApp.exe   # On Windows use FlightTicketApp.exe


## Example Run
