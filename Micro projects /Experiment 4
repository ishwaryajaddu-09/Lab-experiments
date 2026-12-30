#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct contact
{
char name[30];
char phone[15];
};
struct contact *book = NULL;
int count = 0;
void readLine(const char msg[], char str[], int size)
{
printf("%s", msg);
if (fgets(str, size, stdin) == NULL)
{
free(book);
exit(0);
}
if (strchr(str, '\n') == NULL)
{
int c;
while ((c = getchar()) != '\n' && c != EOF)
;
}
str[strcspn(str, "\n")] = '\0';
}
int find(const char name[])
{
int i;
for (i = 0; i < count; i++)
if (strcmp((book + i)->name, name) == 0)
return i;
return -1;
}
void add(void)
{
struct contact c, *temp;
readLine("Enter name: ", c.name, sizeof(c.name));
readLine("Enter phone number: ", c.phone, sizeof(c.phone));
if (strlen(c.name) == 0 || strlen(c.phone) == 0)
{
printf("Name and phone number cannot be empty.\n");
return;
}
if (find(c.name) != -1)
{
printf("Contact already exists.\n");
return;
}
if (book == NULL)
temp = (struct contact *)malloc(sizeof(struct contact));
else
temp = (struct contact *)realloc(book, (count + 1) * sizeof(struct contact));
if (temp == NULL)
{
printf("Memory allocation failed.\n");
return;
}
book = temp;
*(book + count) = c;
count++;
printf("Contact added.\n");
}
void search(void)
{
char name[30];
int i;
readLine("Enter name to search: ", name, sizeof(name));
i = find(name);
if (i == -1)
printf("Contact not found.\n");
else
printf("%s : %s\n", (book + i)->name, (book + i)->phone);
}
void removeContact(void)
{
char name[30];
int i;
struct contact *temp;
readLine("Enter name to delete: ", name, sizeof(name));
i = find(name);
if (i == -1)
{
printf("Contact not found.\n");
return;
}
for (; i < count - 1; i++)
*(book + i) = *(book + i + 1);
count--;
if (count == 0)
{
free(book);
book = NULL;
}
else
{
temp = (struct contact *)realloc(book, count * sizeof(struct contact));
if (temp != NULL)
book = temp;
}
printf("Contact deleted.\n");
}
void display(void)
{
struct contact *p;
if (count == 0)
{
printf("Contact book is empty.\n");
return;
}
printf("%-20s %s\n", "Name", "Phone");
for (p = book; p < book + count; p++)
printf("%-20s %s\n", p->name, p->phone);
}
void main()
{
char buf[10];
int ch;
do
{
printf("\n1.Add 2.Search 3.Delete 4.Display 5.Exit\n");
readLine("Enter your choice: ", buf, sizeof(buf));
ch = atoi(buf);
switch (ch)
{
case 1: add(); break;
case 2: search(); break;
case 3: removeContact(); break;
case 4: display(); break;
case 5: printf("Exit\n"); break;
default: printf("Invalid choice.\n");
}
} while (ch != 5);
free(book);
}
