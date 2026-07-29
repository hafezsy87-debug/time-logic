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
	std::cout << "\nPlease Enter A Date ";
	sDate Date = ReadDate();
	if (chmt::CheckIsEndWeek(Date))
		std::cout << "\nThis Date Is End Week\n";
	else
		std::cout << "\nThis Date Is Not End Week\n";
	if (chmt::CheckIsWeekEnd(Date))
		std::cout << "\nThis Date Is Week End\n";
	else
		std::cout << "\nThis Date Is Not Week End\n";
    if(chmt::CheckIsBusinessDay(Date))
		std::cout << "\nThis Date Is Business Day\n";
    else
		std::cout << "\nThis Date Is Not Business Day\n";
	printf("\nDays Until End Week : %d\n",pmt::DayUntilEndOfWeek(Date));
	printf("\nDays Until End Month : %d\n", pmt::DayUntilEndOfMonth(Date));
	printf("\nDays Until End Year : %d\n", pmt::DayUntilEndOfYear(Date));


}