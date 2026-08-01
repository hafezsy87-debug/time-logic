#pragma once
#pragma warning (disable :4996)
#include<iostream>
#include<ctime>
#include<string>
#include<iomanip>
struct sDate
{
	short year = 0,
		month = 0,
		Day = 0;
};
struct sPeriod
{
	sDate StartDate,
		EndDate;
};

enum eCompareDate {
	LESS = -1, EQUALS = 0, GREATER = 1
};

namespace coreTime
{
	bool CheckIsLeapYear(short Year)
	{
		return Year % 400 == 0 || (Year % 4 == 0 && Year % 100 != 0);
	}

	short CastMonthToDay(short Year, short month)
	{
		if (month < 1 || month>12)
			return 0;
		short M[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
		return (coreTime::CheckIsLeapYear(Year) && month == 2) ? 29 : M[month - 1];
	}

	bool CheckIsLastDayInMonth(sDate Date)
	{
		return Date.Day == coreTime::CastMonthToDay(Date.year, Date.month);
	}
	char GetOrderDay(short Day, short Month, short Year)
	{
		short a = (14 - Month) / 12;
		short y = Year - a;
		short m = Month + (12 * a) - 2;
		return (Day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;
	}
	char GetOrderDay(sDate Date)
	{
		return GetOrderDay(Date.Day, Date.month, Date.year);
	}
}
namespace imt
{
	sDate IncreaseDateByOneDay(sDate Date)
	{

		if (coreTime::CheckIsLastDayInMonth(Date))
		{
			Date.Day = 1;
			if (Date.month == 12)
			{
				Date.month = 1;
				Date.year++;
			}
			else
				Date.month++;
		}
		else
			Date.Day++;
		return Date;
	}
	sDate IncreaseDateByXDays(sDate Date,unsigned short X)
	{
		for (short Y = 1;Y <= X;Y++)
			Date = IncreaseDateByOneDay(Date);
		return Date;
	}
	sDate IncreaseDateByOneWeek(sDate Date)
	{
		return IncreaseDateByXDays(Date, 7);
	}
	sDate IncreaseDateByXWeek(sDate Date,unsigned short X)
	{
		for (short Y = 1;Y <= X;Y++)
			Date = IncreaseDateByOneWeek(Date);
		return Date;
	}
	sDate IncreaseDateByOneMonth(sDate Date)
	{
		if (Date.month == 12)
		{
			Date.month = 1;
			Date.year++;
		}
		else
			Date.month++;

		short sizeMonth = coreTime::CastMonthToDay(Date.year, Date.month);
		if (Date.Day > sizeMonth)
			Date.Day = sizeMonth;
		return Date;
	}
	sDate IncreaseDateByXMonth(sDate Date,unsigned short X)
	{
		for (short Y = 1;Y <= X;Y++)
			Date = IncreaseDateByOneMonth(Date);
		return Date;
	}
	sDate IncreaseDateByOneYear(sDate Date)
	{
		Date.year++;
		return Date;
	}
	sDate IncreaseDateByXYear(sDate Date,unsigned short X)
	{
		Date.year += X;
		return Date;
	}
	sDate IncreaseDateByOneDecade(sDate Date)
	{
	return 	 IncreaseDateByXYear(Date, 10);

	}
	sDate IncreaseDateByXDecade(sDate Date,unsigned short X)
	{
		return IncreaseDateByXYear(Date, X * 10);
	}
	sDate IncreaseDateByOneCentury(sDate Date)
	{
		return  IncreaseDateByXYear(Date, 100);
	}
	sDate IncreaseDateByOneMillennium(sDate Date)
	{
		return  IncreaseDateByXYear(Date, 1000);
	}

}
namespace dmt
{
	sDate DecreaseDateByOneDay(sDate Date)
	{
		if (Date.Day == 1)
		{
			if (Date.month == 1)
			{
				Date.year--;
				Date.month = 12;
				Date.Day = 31;
			}
			else
			{
				Date.month--;
				Date.Day = coreTime::CastMonthToDay(Date.year, Date.month);
			}
		}
		else
			Date.Day--;
		return Date;
	}
	sDate DecreaseDateByXDay(sDate Date, unsigned short X)
	{
		for (unsigned short T = 1;T <= X;T++)
			Date = DecreaseDateByOneDay(Date);
		return Date;
	}
	sDate DecreaseDateByOneWeek(sDate Date)
	{
		return DecreaseDateByXDay(Date, 7);
	}
	sDate DecreaseDateByXWeek(sDate Date, unsigned short X)
	{
		return DecreaseDateByXDay(Date, X * 7);
	}
	sDate DecreaseDateByOneMonth(sDate Date)
	{
		if (Date.month == 1)
		{
			Date.year--;
			Date.month = 12;
		}
		else
			Date.month--;
		short SizeMonth = coreTime::CastMonthToDay(Date.year, Date.month);
		if (Date.Day > SizeMonth)
			Date.Day = SizeMonth;
		return Date;
	}
	sDate DecreaseDateByXMonth(sDate Date, unsigned short X)
	{
		for (unsigned short T = 1;T <= X;T++)
			Date = DecreaseDateByOneMonth(Date);
		return Date;
	}
	sDate DecreaseDateByOneYear(sDate Date)
	{
		Date.year--;
		return Date;
	}
	sDate DecreaseDateByXYear(sDate Date,unsigned short X)
	{
		Date.year -= X;
		return Date;
	}
	sDate DecreaseDateByDecade(sDate Date)
	{
		return DecreaseDateByXYear(Date, 10);
	}
	sDate DecreaseDateByXDecade(sDate Date,unsigned short X)
	{
		return DecreaseDateByXYear(Date, X * 10);
	}
	sDate DecreaseDateByOneCentury(sDate Date)
	{
		return DecreaseDateByXYear(Date, 100);
	}
	sDate DecreaseDateByMillennium(sDate Date)
	{
		return DecreaseDateByXYear(Date, 1000);
	}
}
namespace chmt
{

	bool CheckIsDate1LessDate2(sDate Date1, sDate Date2)
	{
		return (Date1.year != Date2.year) ? (Date1.year < Date2.year) : (Date1.month != Date2.month) ? (Date1.month < Date2.month) : (Date1.Day < Date2.Day);
	}
	bool CheckIsDate1EqualsDate2(sDate Date1, sDate Date2)
	{
		return (Date1.year == Date2.year
			&& Date1.month == Date2.month
			&& Date1.Day == Date2.Day);
	}
	bool CheckIsDate1GreaterDate2(sDate Date1, sDate Date2)
	{
		return !(CheckIsDate1LessDate2(Date1, Date2) || CheckIsDate1EqualsDate2(Date1, Date2));
	}
	bool CheckIsLastMonthInYear(short month)
	{
		return month == 12;
	}
	bool CheckIsEndWeek(sDate Date,char EndDay=6)
	{
		return coreTime::GetOrderDay(Date) == EndDay;
	}
	bool CheckIsWeekEnd(sDate Date, char WE1 = 5, char WE2 = 6)
	{
		char OrderDay = coreTime::GetOrderDay(Date);
		return (OrderDay == WE1 || OrderDay == WE2);
	}
	bool CheckIsBusinessDay(sDate Date, char WE1 = 5, char WE2 = 6)
	{
		return !CheckIsWeekEnd(Date, WE1, WE2);
	}
	eCompareDate CompareDate(sDate Date1, sDate Date2)
	{

		if (CheckIsDate1LessDate2(Date1, Date2))
			return eCompareDate::LESS;
		if (CheckIsDate1EqualsDate2(Date1, Date2))
			return eCompareDate::EQUALS;
		return  eCompareDate::GREATER;
	}
	bool CheckIsOverlapPeriod(sPeriod P1, sPeriod P2)
	{
		return !(CompareDate(P1.EndDate, P2.StartDate) == eCompareDate::LESS || CompareDate(P2.EndDate, P1.StartDate) == eCompareDate::LESS);
		//We treat the cases where overlap does not occur.
	}
	bool CheckIsDateWithinPeriod(sPeriod P, sDate D)
	{
		return !(CompareDate(P.StartDate, D) == eCompareDate::GREATER || CompareDate(P.EndDate, D) == eCompareDate::LESS);
	}
}
namespace camt {
	short CastYearToDay(short year)
	{
		return (coreTime::CheckIsLeapYear(year)) ? 366 : 365;
	}
	int CastYearToHour(short year)
	{
		return CastYearToDay(year) * 24;
	}
	int CastYearToMinute(short year)
	{
		return CastYearToHour(year) * 60;
	}
	int CastYearToSeconds(short year)
	{
		return CastYearToMinute(year) * 60;
	}

	int CastMonthToHours(short year, short month)
	{
		return coreTime::CastMonthToDay(year, month) * 24;
	}
	int CastMonthToMinute(short year, short month)
	{
		return CastMonthToHours(year, month) * 60;
	}
	int CastMonthToSecond(short year, short month)
	{
		return CastMonthToMinute(year, month) * 60;
	}
}
namespace pmt
{

	void SwapBetweenDate(sDate& Date1, sDate& Date2)
	{
		sDate temp = Date1;
		Date1 = Date2;
		Date2 = temp;
	}
	short TotalDayFromBeginningYear(sDate Date)
	{
		short sum = 0;
		for (short m = 1;m < Date.month;m++)
			sum += coreTime::CastMonthToDay(Date.year, m);
		return sum += Date.Day;
	}
	sDate GetdateFromOrderInYear(short ManyDay, short year)
	{

		sDate Date;
		Date.year = year;
		Date.month = 1;
		Date.Day = 1;
		short sizeMonth = 0;
		while ((sizeMonth = coreTime::CastMonthToDay(Date.year, Date.month)) < ManyDay)
		{
			Date.month++;
			if (Date.month > 12)
			{
				Date.month = 1;
				Date.year++;

			}
			ManyDay -= sizeMonth;
		}
		Date.Day = ManyDay;
		return Date;
	}
	sDate AddDaysToDate(sDate Date, short ManyDays)
	{
		ManyDays += TotalDayFromBeginningYear(Date);
		Date.month = 1;
		Date.Day = 1;
		short sizemonth = 0;
		while ((sizemonth = coreTime::CastMonthToDay(Date.year, Date.month)) < ManyDays)
		{
			Date.month++;
			if (Date.month > 12)
			{
				Date.month = 1;
				Date.year++;
			}
			ManyDays -= sizemonth;
		}
		Date.Day = ManyDays;
		return Date;
	}
	short GetOrderDay(sDate time)
	{
		short a = (14 - time.month) / 12;
		short y = time.year - a;
		short m = time.month + (12 * a) - 2;
		return (time.Day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;
	}

	int GetDiffrenceBetweenDate(sDate Date1, sDate Date2, bool FlagLastDay = false)
	{
		int count = 0;
		short FlagSwap = 1;
		if (!chmt::CheckIsDate1LessDate2(Date1, Date2))
		{
			SwapBetweenDate(Date1, Date2);
			FlagSwap = -1;
		}
		while (chmt::CheckIsDate1LessDate2(Date1, Date2))
		{
			Date1 = imt::IncreaseDateByOneDay(Date1);
			count++;
		}
		return  ((FlagLastDay) ? ++count : count) * FlagSwap;
	}
	sDate GetNowDate()
	{
		sDate Date;
		time_t p = time(0);
		tm* stTime = localtime(&p);
		Date.year = stTime->tm_year + 1900;
		Date.month = stTime->tm_mon + 1;
		Date.Day = stTime->tm_mday;
		return Date;
	}
	int GetBirthdayIndays(sDate Date)
	{
		sDate NowDate = GetNowDate();
		return GetDiffrenceBetweenDate(Date, NowDate);
	}
	std::string GetShortNameDay(short order)
	{
		std::string Days[] = { "San","Mon","Tue","Wen","Thu","Fri","Sat" };
		return Days[order];
	}
	std::string GetShortNameMonth(short month)
	{
		std::string Months[] = { "jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec" };
		return Months[month - 1];
	}
	void PrintCalendarMonth(short Month, short Year)
	{
		std::cout << "\n_________________________" << GetShortNameMonth(Month) << "_________________________\n";
		std::cout << "     Sun    Mon   Tue    Wen    Thu    Fri    Sat\n";
		int x = 0;
		short StartDay =coreTime:: GetOrderDay(1, Month, Year);
		for (;x < StartDay;x++)
			std::cout << "       ";
		short ManyDaysInMonth = coreTime::CastMonthToDay(Year, Month);
		for (short y = 1;y <= ManyDaysInMonth;y++)
		{
			printf("%7d", y);
			x++;
			if (x == 7)
			{
				x = 0;
				std::cout << "\n";
			}
		}
		std::cout << "\n_____________________________________________________\n";
	}
	void PrintCalendarYear(short Year)
	{
		std::cout << "\n_____________________________________________________\n";
		printf("____________________________%d______________________", Year);
		std::cout << "\n_____________________________________________________\n";
		for (short x = 1;x < 12;x++)
		{
			PrintCalendarMonth(x, Year);
			std::cout << std::endl;
		}


	}
	char DayUntilEndOfWeek(sDate Date,char EndOfWeekNumber=6)
	{
		char OrderDay = coreTime::GetOrderDay(Date);
             
		return (EndOfWeekNumber - OrderDay + 7) % 7;//modular arithmetic;
	}
	char DayUntilEndOfMonth(sDate Date)
	{
		return  (coreTime::CastMonthToDay(Date.year,Date.month)-Date.Day)+1;
	}
	short DayUntilEndOfYear(sDate Date)
	{
		sDate Date2;
		Date2.year = Date.year;
		Date2.month = 12;
		Date2.Day = 31;
		return GetDiffrenceBetweenDate(Date, Date2,true);
	}
	short CountVacation(sPeriod Peroid)
	{
		short count = 0;
		while (chmt::CheckIsDate1LessDate2(Peroid.StartDate, Peroid.EndDate))
		{
			if (chmt::CheckIsBusinessDay(Peroid.EndDate))
			{
				count++;
			}
			Peroid.StartDate = imt::IncreaseDateByOneDay(Peroid.StartDate);
		}
		return count;
	}
	sDate VacationReturnDate(short DayVacation, sDate Date)
	{
		short IsWeekEnd = 0;
	;
		for (short count = 1;count <= DayVacation + IsWeekEnd;count++)
		{
			if (chmt::CheckIsWeekEnd(Date))
				IsWeekEnd++;
			Date = imt::IncreaseDateByOneDay(Date);
		}

		while (chmt::CheckIsWeekEnd(Date))
			Date = imt::IncreaseDateByOneDay(Date); 
		return Date;
	}
	short CalculateLengthOfPeriod(sPeriod Period,bool WithLastDay=false)
	{
		return GetDiffrenceBetweenDate(Period.StartDate, Period.EndDate, WithLastDay);
	}
	short CountOverlapPeriod(sPeriod P1, sPeriod P2)
	{
		if (!chmt::CheckIsOverlapPeriod(P1, P2))
			return 0;
	
		short DayOverlap = 0;
		short lengthP1 = CalculateLengthOfPeriod(P1);
		short lengthP2 = CalculateLengthOfPeriod(P2);
		if (lengthP1 > lengthP2)
			do
			{
				if (chmt::CheckIsDateWithinPeriod(P2, P1.StartDate))
					DayOverlap++;
				P1.StartDate = imt::IncreaseDateByOneDay(P1.StartDate);
			} while (chmt::CheckIsDate1LessDate2(P1.StartDate, P1.EndDate));
		else
			do
			{
				if (chmt::CheckIsDateWithinPeriod(P2, P1.StartDate))
					DayOverlap++;
				P1.StartDate = imt::IncreaseDateByOneDay(P1.StartDate);
			} while (chmt::CheckIsDate1LessDate2(P1.StartDate, P1.EndDate));
		return DayOverlap;
	}
	short CountOverlapPeriodV2(sPeriod P1, sPeriod P2)
	{
		short count = 0;
		if (!chmt::CheckIsOverlapPeriod(P1, P2))
			return -1;
		if (chmt::CompareDate(P1.StartDate, P2.StartDate) == eCompareDate::GREATER)
		{
			if (chmt::CompareDate(P1.EndDate, P2.EndDate) == eCompareDate::LESS)
				count = GetDiffrenceBetweenDate(P1.StartDate, P1.EndDate);
			else
				count = GetDiffrenceBetweenDate(P1.StartDate, P2.EndDate);
		}
		else
			if (chmt::CompareDate(P2.EndDate, P1.EndDate) == eCompareDate::LESS)
				count = GetDiffrenceBetweenDate(P2.StartDate, P2.EndDate);
			else
				count = GetDiffrenceBetweenDate(P2.StartDate, P1.EndDate);
		return (count == 0) ? ++count : count;
	}
}
