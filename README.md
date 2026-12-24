🏨 Console-Based Hotel Management System (C)

A menu-driven Hotel Management System developed in C to streamline guest records, room allocations, check-in/check-out workflows, and live occupancy reporting across 10 pre-configured hotel rooms (Single, Double, and Deluxe).

✨ Key Features

• Guest Record Management (CRUD): Register new guests, display all guest profiles, search by Guest ID, update specific fields, and remove records seamlessly.
• Pre-Configured Room Inventory: Manages 10 rooms categorized into Single (Rooms 1, 2, 7, 10), Double (Rooms 3, 4, 8), and Deluxe (Rooms 5, 6, 9).
• Real-Time Room Availability Checks: Verifies whether a requested room exists and is vacant before assigning or updating a guest's room number.
• Check-In & Check-Out Workflow: Automatically toggles room status between Available (0) and Occupied (1) during guest check-in and check-out.
• Live Room Status Board: Displays every room's number, category, and current occupancy state at a glance.
• Hotel Summary Analytics: Provides an instant overview of total registered guests, total rooms, occupied vs. available room counts, and room breakdown by category.

🖥️ Menu Operations Overview


Option	Feature	Description
1
	Add Guest	Register a guest with ID, name, phone number, stay duration, and room validation
2
	Display All Guests	View details of all currently registered guests
3
	Search Guest	Look up a guest's profile and room details using their Guest ID
4
	Update Guest	Edit individual guest fields (ID, Name, Phone, Room No, or Days) via sub-menu
5
	Delete Guest	Remove a guest record by ID and shift remaining entries cleanly
6
	Check-in Guest	Verify guest booking and mark their assigned room as Occupied
7
	Check-out Guest	Process guest departure and reset their assigned room status to Available
8
	Room Status	List all 10 rooms with their room type and live availability status
9
	Hotel Summary	View total guests, occupancy counts, and Single/Double/Deluxe room totals
10
	Exit	Close the application safely

🖥️ Menu Operations OverviewExport to Sheets

🛠️ Tech Stack & Libraries

• Language: C (C99 / C11 standard)
• Standard Libraries Used:
	• <stdio.h> – Standard console input/output functions
	• <string.h> – String comparison (strcmp) for room category analytics

🚀 How to Compile & Run

1. Clone the repository:bash
git clone https://github.com/khushiantwal/<your-repo-name>.git
cd <your-repo-name>
Use code with caution.
2. Compile the C source file using GCC:bash
gcc hotel.c -o hotel
Use code with caution.
3. Run the executable:
	• Linux / macOS:bash
./hotel
Use code with caution.
	• Windows:bash
hotel.exe
Use code with caution.

💡 Future Enhancements

• [ ] Billing & Tariff Calculation: Calculate total stay charges automatically based on room type (Single, Double, Deluxe) and Days.
• [ ] Persistent File Storage: Save guest and room records to a local file (fopen, fwrite, fread) so data remains intact between sessions.
• [ ] Phone Number Data Type Upgrade: Store phone numbers as strings (char phone[15]) to support full 10-digit numbers without integer overflow.

📄 License

This project is open source and available under the MIT License.
