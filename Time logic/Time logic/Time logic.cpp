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
    sDate Date1;
	printf("Enter First Date : \n");
	Date1 = ReadDate();
	Date1 = imt::IncreaseDateByOneDay(Date1);
	printf("\nAdding One Day : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);
	Date1 = imt::IncreaseDateByXDays(Date1, 10);
	printf("\nAdding 10 Days : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);
	Date1 = imt::IncreaseDateByOneWeek(Date1);
	printf("\nAdding One Week : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);
	Date1 = imt::IncreaseDateByXWeek(Date1, 10);
	printf("\nAdding 10 Weeks : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);
	Date1 = imt::IncreaseDateByOneMonth(Date1);
	printf("\nAdding One Month : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);
	Date1 = imt::IncreaseDateByXMonth(Date1, 5);
	printf("\nAdding 5 Months : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);
	Date1 = imt::IncreaseDateByOneYear(Date1);
	printf("\nAdding One Year : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);
	Date1 = imt::IncreaseDateByXYear(Date1, 20);
	printf("\nAdding 20 Years : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);
	Date1 = imt::IncreaseDateByOneDecade(Date1);
	printf("\nAdding One Decade : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);
	Date1 = imt::IncreaseDateByXDecade(Date1, 20);
	printf("\nAdding 20 Decades : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);
	Date1 = imt::IncreaseDateByOneCentury(Date1);
	printf("\nAdding One Century : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);
	Date1 = imt::IncreaseDateByOneMillennium(Date1);
	printf("\nAdding One Millennium : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);
	Date1 = dmt::DecreaseDateByMillennium(Date1);
	printf("\nSubtracting One Millennium : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);
	Date1 = dmt::DecreaseDateByOneCentury(Date1);
	printf("\nSubtracting One Century : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);

	Date1 = dmt::DecreaseDateByXDecade(Date1, 20);
	printf("\nSubtracting 20 Decades : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);

	Date1 = dmt::DecreaseDateByDecade(Date1);
	printf("\nSubtracting One Decade : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);

	Date1 = dmt::DecreaseDateByXYear(Date1, 20);
	printf("\nSubtracting 20 Years : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);

	Date1 = dmt::DecreaseDateByOneYear(Date1);
	printf("\nSubtracting One Year : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);

	Date1 = dmt::DecreaseDateByXMonth(Date1, 5);
	printf("\nSubtracting 5 Months : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);


	Date1 = dmt::DecreaseDateByOneMonth(Date1);
	printf("\nSubtracting One Month : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);


	Date1 = dmt::DecreaseDateByXWeek(Date1, 10);
	printf("\nSubtracting 10 Weeks : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);


	Date1 = dmt::DecreaseDateByOneWeek(Date1);
	printf("\nSubtracting One Week : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);

	Date1 = dmt::DecreaseDateByXDay(Date1, 10);
	printf("\nSubtracting 10 Days : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);

	Date1 = dmt::DecreaseDateByOneDay(Date1);
	printf("\nSubtracting One Day : %d/%d/%d\n", Date1.Day, Date1.month, Date1.year);
	

	
	
	
	
	


	
	

}