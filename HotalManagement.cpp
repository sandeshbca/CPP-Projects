#include <iostream>
using namespace std;
int main()
{
    int quant;
    int choice;

    // Quantity
    int Qrooms = 0, Qpasta = 0, Qburger = 0, Qnoodles = 0, Qshake = 0, Qchicken = 0;
    // food items Sold
    int Srooms = 0, Spasta = 0, Sburger = 0, Snoodles = 0, Sshake = 0, Schicken = 0;
    // Total proce of items
    int Total_rooms = 0, Total_pasta = 0, Total_burger = 0, Total_noodles = 0, Total_shake = 0, Total_chicken = 0;

    cout << "\n\t Quantity of items we have";
    cout << "\n Rooms Available : ";
    cin >> Qrooms;
    cout << "\n Quantity of pasta : ";
    cin >> Qpasta;
    cout << "\n Quantity of burger : ";
    cin >> Qburger;
    cout << "\n Quantity of noodles : ";
    cin >> Qnoodles;
    cout << "\n Quantity of shake : ";
    cin >> Qshake;
    cout << "\n Quantity of chicken : ";
    cin >> Qchicken;

m:
    cout << "\n\t\t\t Please select from the menu options";
    cout << "\n\n1) Rooms";
    cout << "\n2) Pasta";
    cout << "\n3) Burger";
    cout << "\n4) Noodles";
    cout << "\n5) Shake";
    cout << "\n6) Chicken-roll";
    cout << "\n7) Information regarding sales and collection ";
    cout << "\n8) Exit";

    cout << "\n\n Please Enter your choice! ";
    cin >> choice;

    switch (choice)
    {
    case 1:
        cout << "\n\n Enter the number of rooms you want : ";
        cin >> quant;
        if (Qrooms - Srooms >= quant)
        {
            Srooms = Srooms + quant;
            Total_rooms = Total_rooms + quant * 1200;
            cout << "\n\n\t\t" << quant << " room/rooms have been alloted to you!";
        }
        else
        {
            cout << "\n\tOnly" << Qrooms - Srooms << " Rooms remaining in hotal ";
            break;
        }
    case 2:
        cout << "\n\n Enter Pasta Quantity : ";
        cin >> quant;
        if (Qpasta - Spasta >= quant)
        {
            Spasta = Spasta + quant;
            Total_pasta = Total_pasta + quant * 250;
            cout << "\n\n\t\t" << quant << " pasta is the order!";
        }
        else
        {
            cout << "\n\tOnly" << Qpasta - Spasta << " Pasta remaining in hotal ";
            break;
        }
    case 3:
        cout << "\n\n Enter burger Quantity : ";
        cin >> quant;
        if (Qburger - Sburger >= quant)
        {
            Sburger = Sburger + quant;
            Total_burger = Total_burger + quant * 120;
            cout << "\n\n\t\t" << quant << " burger is the order!";
        }
        else
        {
            cout << "\n\tOnly" << Qpasta - Spasta << " burger remaining in hotal ";
            break;
        }
    case 4:
        cout << "\n\n Enter noodles Quantity : ";
        cin >> quant;
        if (Qnoodles - Snoodles >= quant)
        {
            Snoodles = Snoodles + quant;
            Total_noodles = Total_noodles + quant * 140;
            cout << "\n\n\t\t" << quant << " Noodles is the order!";
        }
        else
        {
            cout << "\n\tOnly" << Qnoodles - Snoodles << " Noodles remaining in hotal ";
            break;
        }
    case 5:
        cout << "\n\n Enter shake Quantity : ";
        cin >> quant;
        if (Qshake - Sshake >= quant)
        {
            Sshake = Sshake + quant;
            Total_shake = Total_shake + quant * 120;
            cout << "\n\n\t\t" << quant << " shake is the order!";
        }
        else
        {
            cout << "\n\tOnly" << Qshake - Sshake << " shake remaining in hotal ";
            break;
        }
    case 6:
        cout << "\n\n Enter chicken-roll Quantity : ";
        cin >> quant;
        if (Qchicken - Schicken >= quant)
        {
            Schicken = Schicken + quant;
            Total_chicken = Total_chicken + quant * 150;
            cout << "\n\n\t\t" << quant << " chicken-roll is the order!";
        }
        else
        {
            cout << "\n\tOnly" << Qchicken - Schicken << " chicken-roll remaining in hotal ";
            break;
        }
    case 7:
        cout << "\n\t\tDetails of sales and collection ";

        // Rooms
        cout << "\n\n\t\t\t DETAILS ROOMS ";
        cout << "\n\n Number of rooms we had : " << Qrooms;
        cout << "\n Number of rooms we gave for rent : " << Srooms;
        cout << "\n Remaining rooms : " << Qrooms - Srooms;
        cout << "\n Total rooms collection for the day : " << Total_rooms;

        // Pasta
        cout << "\n\n\t\t\t DETAILS PASTA ";
        cout << "\n\n Number of pasta we had : " << Qpasta;
        cout << "\n Number of pasta we sold : " << Spasta;
        cout << "\n Remaining pasta : " << Qpasta - Spasta;
        cout << "\n Total pasta collection for the day : " << Total_pasta;

        // burger
        cout << "\n\n\t\t\t DETAILS BURGER ";
        cout << "\n\n Number of burger we had : " << Qburger;
        cout << "\n Number of burger we sold : " << Sburger;
        cout << "\n Remaining burger : " << Qburger - Sburger;
        cout << "\n Total burger collection for the day : " << Total_burger;

        // noodles
        cout << "\n\n\t\t\t DETAILS NOODLES ";
        cout << "\n\n Number of noodles we had : " << Qnoodles;
        cout << "\n Number of noodles we sold : " << Snoodles;
        cout << "\n Remaining noodles : " << Qnoodles - Snoodles;
        cout << "\n Total noodles collection for the day : " << Total_noodles;

        // shake
        cout << "\n\n\t\t\t DETAILS SHAKE ";
        cout << "\n\n Number of shake we had : " << Qshake;
        cout << "\n Number of shake we sold : " << Sshake;
        cout << "\n Remaining shake : " << Qshake - Sshake;
        cout << "\n Total shake collection for the day : " << Total_shake;

        // chicken-roll
        cout << "\n\n\t\t\t DETAILS CHICKEN-ROLL ";
        cout << "\n\n Number of chicken-roll we had : " << Qchicken;
        cout << "\n Number of chicken-roll we sold : " << Schicken;
        cout << "\n Remaining chicken-roll : " << Qchicken - Schicken;
        cout << "\n Total chicken-roll collection for the day : " << Total_chicken;

    case 8:
        exit(0);

    default:
        cout << "\n Please select the numbers mentioned above!";
    }
    goto m;
    // return 0;
}