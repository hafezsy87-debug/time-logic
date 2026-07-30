#include <iostream>
#include "MyTime.h";
short ReadDay()
{
    std::cout << "\nPlease Enter A Day : ";
    short day = 0;
    std::cin >> day;
    return day;
}
short ReadMonth()
{
    std::cout << "\nPlease Enter A Month : ";
    short month = 0;
    std::cin >> month;
    return month;
}
short ReadYear()
{
    std::cout << "\nEnter a year : ";
    short Year = 0;
    std::cin >> Year;
    return Year;
}
sDate ReadDate()
{
    sDate Date;
    Date.Day = ReadDay();
    Date.month = ReadMonth();
    Date.year = ReadYear();
    return Date;
}
int main()
{
	sPeriod Peroid;
	std::cout << "\nPlease Enter The Start Vacation Date : ";
	Peroid.Date1 = ReadDate();
	std::cout << "\nPlease Enter Many Days Of Vacation : ";
	short ManyDays = 0;
	std::cin >> ManyDays;
	Peroid.Date2 = pmt::VacationReturnDate(ManyDays, Peroid.Date1);
	printf("\nThe Return Date Is : %d/%d/%d", Peroid.Date2.Day, Peroid.Date2.month, Peroid.Date2.year);

}