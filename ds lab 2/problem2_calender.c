#include<stdio.h>
#include<string.h>
int Get_starting_day(int year)
{
    int d;
    d=(((year-1)*365)+((year-1)/4)-((year-1)/100)+((year)/400)+1)%7;
    return d;
}
int main()
{
    int year,startingDay;
    char mon[100];
    printf("Enter the year for which calender is to be printed:");
    scanf("%d",&year);
    printf("Enter the month of %d:",year);
    scanf("%s",mon);
    char *months []={ "January", "February", "March", "April", "May", "June", "July", "August", "September","October","November","December"};

    int monthDay []={31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31} ;
    int daysInMonth,weekDay=0;
    if((year%4 == 0&&year%100 != 0) ||year%400 == 0)
    {
    monthDay [1]=29;
    }

    startingDay=Get_starting_day(year);

    int index=0;
    for(int i=0; i<12; i++) {
         if(strcmp(months[i],mon)==0) {
            index = i;
            break;
         }
    }

    int total_days =0;
    for (int i=0; i<index; i++) {
        total_days += monthDay[i];
    }

    startingDay = (startingDay + total_days ) %7;


    for(int month=0;month<12;month++) {
        if(strcmp(months[month],mon)==0)
        {
            daysInMonth=monthDay[month] ;
            printf("\n   Sun  Mon  Tue  Wed  Thurs Fri Sat\n") ;
            for(weekDay=0;weekDay<startingDay;weekDay++)
            {
                printf("     ");
            }

            for(int day=1;day <= daysInMonth;day++) 
                {
                printf("%5d",day);

                if(++weekDay>6)
                {
                printf("\n");
                weekDay=0;
                }
                    
                }
            startingDay=weekDay;
    
        }
    }
    
}