#include<stdio.h>
#include<time.h>
int main()
{
int d, m, y, cd, cm, cy, days, months, years;
int month[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
time_t t = time(NULL);
struct tm *now = localtime(&t);
cd = now->tm_mday;
cm = now->tm_mon + 1;
cy = now->tm_year + 1900;
printf("Enter date of birth (dd mm yyy): ");
scanf("%d %d %d", &d, &m, &y);
/* leap year: February has 29 days */
if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
month[1] = 29;
if (m < 1 || m > 12 || d < 1 || d > month[m - 1])
{
printf("Invalid date");
return 0;
}
if (y > cy || (y == cy && m > cm) || (y == cy && m == cm && d > cd))
{
printf("Date of birth cannot be in the future");
return 0;
}
/* February of the current year */
month[1] = ((cy % 4 == 0 && cy % 100 != 0) || cy % 400 == 0) ? 29 : 28;
years = cy - y;
months = cm - m;
days = cd - d;
if (days < 0) /* borrow from the previous month */
{
months--;
days = days + month[(cm + 10) % 12];
}
if (months < 0) {
years--;
/* borrow from the previous year */
months = months + 12;
}
printf("Age: %d years %d months %d days", years, months, days);
if (m == cm && d == cd)
printf("\nHappy Birthday!");
return 0;
}
