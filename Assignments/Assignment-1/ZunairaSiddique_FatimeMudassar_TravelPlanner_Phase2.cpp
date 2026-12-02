#include <iostream>
#include <string>
using namespace std;

const int DESTINATIONS = 4;//We've declared the size of destination array and activities array as global constant
const int ACTIVITIES = 5;

int findName(string names[], int size, string key)// a new function used for linear searching
{
  int index = - 1;
    for (int i = 0; i < size; i++)
    {
        if (names[i] == key){

            index = i;
            break;
        }
    }
    return index;
}


int destination(string destinationNames[], int destinationSize)
{
    int choice;
    do
    {
        cout << "\n1. Murree - Rs 9000 per room per night" << endl;
        cout << "2. Hunza - Rs 12000 per room per night" << endl;
        cout << "3. Swat - Rs 8000 per room per night" << endl;
        cout << "4. Naran - Rs 10000 per room per night" << endl;
        cout << "Select your destination (1-4): ";
        cin >> choice;
        if (choice < 1 || choice > destinationSize)
            cout << "Invalid option. Enter again." << endl;
    } while (choice < 1 || choice > destinationSize);

    cout << "You selected " << destinationNames[choice - 1] << endl;
    return choice - 1;
}


int travellers()
{
    int t;
    do
    {
        cout << "Enter number of travellers (1-10): ";
        cin >> t;
        if (t < 1 || t > 10)
            cout << "Invalid number of travellers. Enter again." << endl;
    } while (t < 1 || t > 10);
    return t;
}


int dayduration()
{
    int days;
    do
    {
        cout << "Enter trip duration in days (1-30): ";
        cin >> days;
        if (days < 1 || days > 30)
            cout << "Invalid duration. Enter again." << endl;
    } while (days < 1 || days > 30);
    return days;
}


long long budget()
{
    long long amount;
    do
    {
        cout << "Enter your budget (greater than 0): ";
        cin >> amount;
        if (amount <= 0)
            cout << "Invalid amount. Enter again." << endl;
    } while (amount <= 0);
    return amount;
}


int nightduration(int days)
{
    return days - 1;
}


long long accommodation(int destinationIndex, int destinationSize, int nights, int t, int accommodationRate[])
{
    if (destinationIndex < 0 || destinationIndex >= destinationSize || nights == 0)
        return 0;
    int rooms = (t + 1) / 2;
    return (long long)rooms * nights * accommodationRate[destinationIndex];
}


long long transport(int destinationIndex, int destinationSize, int t, int transportRate[])
{
    if (destinationIndex < 0 || destinationIndex >= destinationSize)
        return 0;
    return (long long)t * transportRate[destinationIndex];
}


long long food(int destinationIndex, int destinationSize, int t, int days, int foodRate[])
{
    if (destinationIndex < 0 || destinationIndex >= destinationSize)
        return 0;
    return (long long)t * days * foodRate[destinationIndex];
}


long long activities(int destinationIndex, int destinationSize, int t, string activityNames[], int activitySize, int activityCost[][ACTIVITIES])
{
    bool selected[ACTIVITIES] = {false, false, false, false, false};
    int choice;
    int more;
    long long perPersonTotal = 0;
    if (destinationIndex < 0 || destinationIndex >= destinationSize)
        return 0;

    cout << "\nActivity choices for " << " (cost per person):" << endl;
    for (int i = 0; i < activitySize; i++)
    {
        cout << i + 1 << ". " << activityNames[i] << " - Rs " << activityCost[destinationIndex][i] << endl;
    }
    cout << "0. No activity / finish" << endl;

    do
    {
        cout << "Enter activity number (0-5): ";
        cin >> choice;
        while (choice < 0 || choice > 5)
        {
            cout << "Invalid activity. Enter 0 to 5: ";
            cin >> choice;
        }

        if (choice == 0)
            break;

        int index = choice - 1;
        if (selected[index])
        {
            cout << "Already added. It will be counted only once." << endl;
        }
        else
        {
            selected[index] = true;
            perPersonTotal += activityCost[destinationIndex][index];
            cout << activityNames[index] << " selected." << endl;
        }

        cout << "Enter 1 to add another activity or 0 to finish: ";
        cin >> more;
        while (more != 0 && more != 1)
        {
            cout << "Invalid input. Enter 1 or 0: ";
            cin >> more;
        }
    } while (more == 1);

    return perPersonTotal * t;
}


long long totalbill(long long accommodationCost, long long transportCost, long long foodCost, long long activityCost)
{
    return accommodationCost + transportCost + foodCost + activityCost;
}


void planTrip(string destinationNames[], int destinationSize, int accommodationRate[], int transportRate[], int foodRate[],
              string activityNames[], int activitySize, int activityCost[][ACTIVITIES])
{
    int place = destination(destinationNames, destinationSize);
    int days = dayduration();
    int nights = nightduration(days);
    int t = travellers();

    long long accommodationCost = accommodation(place, destinationSize, nights, t, accommodationRate);
    long long transportCost = transport(place, destinationSize, t, transportRate);
    long long foodCost = food(place, destinationSize, t, days, foodRate);
    long long activityCostTotal = activities(place, destinationSize, t, activityNames, activitySize, activityCost);
    long long total = totalbill(accommodationCost, transportCost, foodCost, activityCostTotal);
    long long b = budget();

    cout << "\n----- Trip Summary -----" << endl;
    cout << "Destination: " << destinationNames[place] << endl;
    cout << "Travellers: " << t << endl;
    cout << "Days: " << days << " | Nights: " << nights << endl;
    cout << "Accommodation: PKR " << accommodationCost << endl;
    cout << "Transport: PKR " << transportCost << endl;
    cout << "Food: PKR " << foodCost << endl;
    cout << "Activities: PKR " << activityCostTotal << endl;
    cout << "Total bill: PKR " << total << endl;
    cout << "Budget: PKR " << b << endl;

    if (total > b)
        cout << "OVER BUDGET - exceeded by PKR " << total - b << endl;
    else
        cout << "WITHIN BUDGET - remaining PKR " << b - total << endl;
}


void showDestinations(string destinationNames[], int destinationSize, int accommodationRate[], int transportRate[], int foodRate[])
{
    cout << "\nAvailable destinations and their rates:" << endl;
    for (int i = 0; i < destinationSize; i++)
    {
        cout << destinationNames[i] << " | Accommodation: Rs " << accommodationRate[i]
             << " per room/night | Transport: Rs " << transportRate[i]
             << " per person | Food: Rs " << foodRate[i] << " per person/day" << endl;
    }
}


void lookupActivity(string destinationNames[], int destinationSize, string activityNames[], int activitySize, int activityCost[][ACTIVITIES])
{
    string destinationInput, activityInput;
    cout << "Enter destination name (exact spelling): ";
    cin >> destinationInput;
    cout << "Enter activity name (exact spelling): ";
    cin >> activityInput;

    int d = findName(destinationNames, destinationSize, destinationInput);
    if (d == -1)
    {
        cout << "Destination not found. Returning to menu." << endl;
        return;
    }

    int a = findName(activityNames, activitySize, activityInput);
    if (a == -1)
    {
        cout << "Activity not found. Returning to menu." << endl;
        return;
    }

    cout << "Cost shown: PKR " << activityCost[d][a] << " per person" << endl;
}


int main()
{
    string destinationNames[DESTINATIONS] = {"Murree", "Hunza", "Swat", "Naran"};
    int accommodationRate[DESTINATIONS] = {9000, 12000, 8000, 10000};
    int transportRate[DESTINATIONS] = {4000, 15000, 6000, 8000};
    int foodRate[DESTINATIONS] = {3000, 3000, 2000, 2500};

    string activityNames[ACTIVITIES] = {"Sightseeing", "Hiking", "Boating", "Museum", "Adventure"};
    int activityCost[DESTINATIONS][ACTIVITIES] = {
        {500, 1000, 800, 300, 1500},
        {700, 1200, 1500, 400, 2000},
        {400, 900, 1000, 350, 1800},
        {600, 1500, 1200, 300, 2200}
    };

    int choice = 0;
    while (choice != 4)
    {
        cout << "\n===== SMART TRAVEL PLANNER =====" << endl;
        cout << "1. Plan a trip" << endl;
        cout << "2. View available destinations" << endl;
        cout << "3. Look up activity cost" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                planTrip(destinationNames, DESTINATIONS, accommodationRate, transportRate, foodRate, activityNames, ACTIVITIES, activityCost);
                break;
            case 2:
                showDestinations(destinationNames, DESTINATIONS, accommodationRate, transportRate, foodRate);
                break;
            case 3:
                lookupActivity(destinationNames, DESTINATIONS, activityNames, ACTIVITIES, activityCost);
                break;
            case 4:
                cout << "Thank you for using Smart Travel Planner. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid menu choice. Please choose 1 to 4." << endl;
        }
    }
    return 0;
}
