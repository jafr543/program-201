#include <iostream>
#include <string>

using namespace std;

short EnterNumber()
{
short Number;
cout << "\n\nPleas Enter your Number: ";
cin >> Number;
return Number;
}

bool IsLeapyear(short Year)
{
    return(Year%400==0) || (Year%4==0 && Year%100!=0);
}

short daysinyear(short Year)
{
return IsLeapyear(Year)? 366 : 365;
}

short Hoursinyear(short year)
{
return daysinyear(year)*24;
}

int Minutesinyear(short year)
{
return Hoursinyear(year)*60;
}

int SecoundsinYear(short year)
{
return Minutesinyear(year)*60;
}

void printResult(short year)
{
    cout << "\nNumber of Days   in Year [" << year << "] " << daysinyear(year) << endl;
    cout << "Number of Hours   in Year [" << year << "] " << Hoursinyear(year) << endl;
    cout << "Number of Minutea   in Year [" << year << "] " << Minutesinyear(year) << endl;
    cout << "Number of Secounds   in Year [" << year << "] " << SecoundsinYear(year) << endl;

    return;
}

int main()
{
    short Year=EnterNumber();

printResult(Year);
}
