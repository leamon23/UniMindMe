#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

// Function Prototypes
void userAuthentication();
void viewEvents(string events[], int totalEvents);
void searchEvent(string events[], int totalEvents);
void viewSchedule();
void addReminder(string userEvents[], string userTimes[], int &count);
void manageReminders(string userEvents[], string userTimes[], int count);

// Module 1: User Authentication Implementation
void userAuthentication()
{
    string username, password;
    cout << "\n========================================\n";
    cout << "         UNIMAS STUDENT LOGIN           \n";
    cout << "========================================\n";
    cout << "Enter Student Username: ";
    cin >> username;
    cout << "Enter Password: ";
    cin >> password;

    if (username == "student" && password == "1234")
    {
        cout << "\n[SUCCESS] Authentication successful! Welcome, " << username << ".\n";
    }
    else
    {
        cout << "\n[ALERT] Invalid credentials! Accessing as Guest.\a\n";
    }
}

// Module 2: Browse Events Implementation
void viewEvents(string events[], int totalEvents)
{
    int eventChoice;
    cout << "\n===== AVAILABLE CAMPUS EVENTS =====\n";
    for (int i = 0; i < totalEvents; i++)
    {
        cout << i + 1 << ". " << events[i] << endl;
    }
    cout << "\nChoose an event to view details: ";
    cin >> eventChoice;

    if (eventChoice == 1)
    {
        cout << "\n===== EVENT DETAILS =====\n";
        cout << "Event Name: BRC Week" << endl;
        cout << "Date: 15 Dec 2026" << endl;
        cout << "Venue: BRC Hall" << endl;
        cout << "Description: Annual BRC student activities and exhibitions." << endl;
    }
    else if (eventChoice == 2)
    {
        cout << "\n===== EVENT DETAILS =====\n";
        cout << "Event Name: Sakura Week" << endl;
        cout << "Date: 20 Dec 2026" << endl;
        cout << "Venue: Dataran Sakura" << endl;
        cout << "Description: Annual Sakura student activities." << endl;
    }
    else if (eventChoice == 3)
    {
        cout << "\n===== EVENT DETAILS =====\n";
        cout << "Event Name: Sports Day" << endl;
        cout << "Date: 25 Dec 2026" << endl;
        cout << "Venue: UNIMAS Sports Complex" << endl;
        cout << "Description: Annual campus sports competitions and athletics." << endl;
    }
    else
    {
        cout << "\nInvalid input!" << endl;
    }
}

// Module 2: Search Event Implementation
void searchEvent(string events[], int totalEvents)
{
    string query;
    bool found = false;
    cout << "\nEnter event name to search: ";
    cin.ignore();
    getline(cin, query);

    for (int i = 0; i < totalEvents; i++)
    {
        if (events[i] == query)
        {
            found = true;
            cout << "\n[MATCH FOUND] Event '" << events[i] << "' is available in the catalogue.\n";
            char choice;
            cout << "\nWould you like to view event details? (Y/N): ";
            cin >> choice;
            if (choice == 'Y' || choice == 'y')
            {
                viewEvents(events, totalEvents);
            }
            else if (choice == 'N' || choice == 'n')
            {
                // Return to sub-menu
            }
            else
            {
                cout << "\nInvalid input!" << endl;
            }
            break;
        }
    }

    if (!found)
    {
        cout << "Event not found!" << endl;
    }
}

// Module 3: View Schedule Implementation
void viewSchedule()
{
    cout << "\n===== UNIMAS UPCOMING EVENT SCHEDULE =====\n";
    cout << "1. BRC Week\t\t Date: 15 Dec 2026\t Venue: BRC Hall\n";
    cout << "2. Sakura Week\t\t Date: 20 Dec 2026\t Venue: Dataran Sakura\n";
    cout << "3. Sports Day\t\t Date: 25 Dec 2026\t Venue: UNIMAS Sports Complex\n";
    cout << "==========================================" << endl;
}

// Module 4: Add Reminder Implementation
void addReminder(string userEvents[], string userTimes[], int &count)
{
    if (count >= 100)
    {
        cout << "\n[ERROR] Reminder capacity reached (Max 100 entries).\n";
        return;
    }

    cout << "\n===== ADD NEW REMINDER =====\n";
    cout << "Enter Event Name: ";
    cin.ignore();
    getline(cin, userEvents[count]);
    cout << "Enter Reminder Time/Date: ";
    getline(cin, userTimes[count]);

    count++;
    cout << "\n[SUCCESS] Reminder added successfully! Total reminders: " << count << endl;
}

// Module 5: Manage Reminders Implementation
void manageReminders(string userEvents[], string userTimes[], int count)
{
    cout << "\n===== MY SCHEDULED REMINDERS =====\n";
    if (count == 0)
    {
        cout << "No reminders registered yet.\n";
        return;
    }

    int i = 0;
    while (i < count)
    {
        cout << i + 1 << ". Event: " << userEvents[i] << " | Time: " << userTimes[i] << endl;
        i++;
    }
    cout << "==================================\n";
}

// Main Interactive Navigation Loop
int main()
{
    // Pre-loaded campus events catalogue
    string events[3] = {
        "BRC Week",
        "Sakura Week",
        "Sports Day"
    };

    // User personal reminder storage (Parallel arrays with capacity 100)
    string userEvents[100];
    string userTimes[100];
    int count = 0;

    int choice;

    // Optional console aesthetics derived from course examples
    system("color 6");

    // Initial authentication flow
    userAuthentication();

    do
    {
        cout << "\n====================================\n";
        cout << "====    CAMPUS REMINDER SYSTEM  ====\n";
        cout << "====================================\n";
        cout << "1. Browse & Search Events\n";
        cout << "2. View Upcoming Schedule\n";
        cout << "3. Add Personal Reminder\n";
        cout << "4. Manage Personal Reminders\n";
        cout << "5. Re-Authenticate\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            int subChoice;
            cout << "\n===== EVENT BROWSING & SEARCH =====\n";
            cout << "1. View Events\n";
            cout << "2. Search Event\n";
            cout << "3. Exit Sub-menu\n";
            cout << "Enter choice: ";
            cin >> subChoice;

            if (subChoice == 1)
            {
                viewEvents(events, 3);
            }
            else if (subChoice == 2)
            {
                searchEvent(events, 3);
            }
            else if (subChoice == 3)
            {
                cout << "\nExiting event browsing sub-menu.\n";
            }
            else
            {
                cout << "\nInvalid choice!\n";
            }
        }
        else if (choice == 2)
        {
            viewSchedule();
        }
        else if (choice == 3)
        {
            addReminder(userEvents, userTimes, count);
        }
        else if (choice == 4)
        {
            manageReminders(userEvents, userTimes, count);
        }
        else if (choice == 5)
        {
            userAuthentication();
        }
        else if (choice == 6)
        {
            cout << "\nThank you for using the system!\n";
        }
        else
        {
            cout << "\nInvalid choice!\n";
        }

    } while (choice != 6);

    system("pause");
    return 0;
}