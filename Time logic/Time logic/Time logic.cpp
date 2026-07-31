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
	sPeriod Period,Period2;
	std::cout << "\nEnter Start Date : \n";
	Period.StartDate = ReadDate();
	std::cout << "\nEnter End Date : \n";
	Period.EndDate = ReadDate();
	std::cout << "\nPlease Enter Date 2 : \n";
	std::cout << "\nPlease Enter Start Date 2 : \n";
	Period2.StartDate = ReadDate();
	std::cout << "\nPlease Enter End Date 2 : \n";
	Period2.EndDate = ReadDate();
	if (chmt::CheckIsOverlapPeriod(Period, Period2))
		std::cout << "\nThe Two Periods Overlap\n";
	else
		std::cout << "\nThe Two Periods Do Not Overlap\n";
    
}