# Travel Visa Application Tracker for MUST University Project

CS212 – Data Structures final project (Project 135). A C++ console program that manages visa applicants and their applications using a linked list, queue, stack and binary search tree.

## Setup

**Clone the repository in Visual Studio**
1. Open Visual Studio and choose **Clone a repository** on the start window (or **Git > Clone Repository**).
2. Paste the repository URL: `<repository URL>`
3. Choose a local folder and click **Clone**.
4. In Solution Explorer, open `College Project.slnx`.

## Build and run

1. The project uses C++20 and platform toolset v145. If your version lacks it, choose an installed toolset under **Project > Retarget**.
2. Build with `Ctrl+Shift+B`.
3. Run with `Ctrl+F5`.

There is no exit option; close the window or press `Ctrl+C`.

## Menu

| Option | Action |
| --- | --- |
| 1 | Create applicant |
| 2 | Update applicant (by ID) |
| 3 | Delete applicant (by ID) |
| 4 | List applicants |
| 5 | Look up applicant (by ID) |
| 6 | Create application (needs an existing applicant ID) |
| 7 | Update application |
| 8 | Delete application |
| 9 | Show review queue |
| 10 | Change status (0 = Denied, 1 = Accepted) |
| 11 | Show status change history |
| 12 | Look up application by ID |

## Using it

1. Create an applicant (option 1), then note the ID from option 4.
2. Create an application for that ID (option 6), then note its ID from option 9.
3. Look it up (option 12), change its status (option 10) and view the history (option 11).

Each passport number can be registered only once.

## Known limitations

- There is no option to process the next application or to exit.
- Deleting an applicant does not delete their applications.
- A mixed entry such as `12abc` can be read as two inputs.
- Data is not saved after the program closes.
