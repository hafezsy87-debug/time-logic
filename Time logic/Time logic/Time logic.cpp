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
	sPeriod Period, Period2;
	std::cout << "\nPlease Enter a Period 1 :\n";
    std::cout<<"\nStart Date : ";
    Period.StartDate = ReadDate();
    std::cout<<"\nEnd Date : ";
    Period.EndDate = ReadDate();
	std::cout << "\nPlease Enter a Period 2 :\n";
	std::cout << "\nStart Date : ";
	Period2.StartDate = ReadDate();
	std::cout << "\nEnd Date : ";
	Period2.EndDate = ReadDate();
 /*   if (chmt::CheckIsOverlapPeriod(Period, Period2))
    {
		std::cout << "\nThe two periods overlap.";
    }
    else
		std::cout << "\nThe two periods do not overlap.";*/
	printf("\nThe Count of overlap between the two periods is : %d", pmt::CountOverlapPeriod(Period, Period2));
}