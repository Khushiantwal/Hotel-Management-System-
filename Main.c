//g[j] → current guest
//g[j].roomno → us guest ka room number
//r[k] → current room
//r[k].roomno → us room ka room number
#include<stdio.h>
#include<string.h>
#define TOTAL_ROOMS 10
struct guest
{
int id;
char name[30];
int phone;
int days;
int roomno;
};
struct room
{
int roomno;
char type[20];
int status;
};
int main()
{
int o,i=0,j,searchid,k;
struct guest g[100];
struct room r[TOTAL_ROOMS] =
{
        {1,"Single",0},
        {2,"Single",0},
        {3,"Double",0},
        {4,"Double",0},
        {5,"Deluxe",0},
        {6,"Deluxe",0},
        {7,"Single",0},
        {8,"Double",0},
        {9,"Deluxe",0},
        {10,"Single",0}
};
do
{
printf("\n------ Hotel Management System ------");
printf("\n1. Add Guest");
printf("\n2. Display All Guests");
printf("\n3. Search Guest");
printf("\n4. Update Guest");
printf("\n5. Delete Guest");
printf("\n6. Check-in Guest");
printf("\n7. Check-out Guest");
printf("\n8. Room Status");
printf("\n9. Hotel Summary");
printf("\n10. Exit");
printf("\nEnter option: ");
scanf("%d",&o);
switch(o)
{
case 1:
{
int roomfound=0;
int k;
printf("\n1. Add Guest");
printf("\nEnter guest ID:");
scanf("%d",&g[i].id);
printf("\nEnter guest Name:");
scanf(" %[^\n]",g[i].name);
printf("\nEnter guest Phoneno:");
scanf("%d",&g[i].phone);
printf("\nEnter Room no:");
scanf("%d",&g[i].roomno);
for(k=0; k<TOTAL_ROOMS; k++)
{
if(g[i].roomno == r[k].roomno);
{
roomfound=1;
if(r[k].status == 0)
{
 printf("\nRoom Available");
 printf("\nEnter Days:");
 scanf("%d",&g[i].days);
 i++;
 printf("\nGuest added successfully");
}
else
{
printf("\nRoom already occupied");
} 
break;
}
}
if(roomfound == 0)
{
printf("\nRoom not found");
} 
break;
}
case 2:
{
for(j=0;j<i;j++)
{
printf("\n2.Display all Guest");
printf("\nID:%d",g[j].id);
printf("\nName:%s",g[j].name);
printf("\nPhoneno:%d",g[j].phone);
printf("\nRoom no:%d",g[j].roomno);
printf("\nDays:%d",g[j].days);
}
break;
}
case 3:
{
int found=0;
printf("\n3. Search Guest");
printf(''\nEnter guest Id you want to search:");
scanf("%d",&searchid);
for(j=0;j<i;j++)
{
if(searchid==g[j].id)
{
printf("\nGuest found");
printf("\nID:%d",g[j].id);
printf("\nName:%s",g[j].name);
printf("\nPhoneno:%d",g[j].phone);
printf("\nRoom no:%d",g[j].roomno);
printf("\nDays:%d",g[j].days);
found=1;
break;
}
}
if(found==0)
{
printf("\nGuest not found");
}
break;
}
case 4:
{
int found=0;
printf("\n4. Update Guest");
printf("\nEnter guest Id you want to update:");
scanf("%d",&searchid);
for(j=0;j<i;j++)
{
if(searchid==g[j].id)
{
printf("\nGuest found");
printf("\n1.Guest ID");
printf("\n2.Guest Name");
printf("\n3.Guest Phoneno");
printf("\n4.Guest Roomno");
printf("\n5.Guest Days");
printf("\nEnter which information you want to update:");
scanf("%d",&k);
switch(k)
{
case 1:
{
printf("\nEnter new guest Id:");
scanf("%d",&g[j].id);
break;
}
case 2:
{
printf("\nEnter new guest Name:");
scanf(" %[^\n]",g[j].name);
break;
}
case 3:
{
printf("\nEnter new guest Phoneno:");
scanf("%d",&g[j].phone);
break;
}
case 4:
{
int newroom;
int roomfound=0;
printf("\nEnter new Roomno:");
scanf("%d",&newroom);
for(k=0; k<TOTAL_ROOMS; k++)
{
   if(newroom == r[k].roomno)
   {
    roomfound=1;
         if(r[k].status == 0)
         {
         g[j].roomno = newroom;
         printf("\nRoom updated successfully");
         }
          else
          {
           printf("\nRoom already occupied");
          }
         break;
          }
 } 
  if(roomfound == 0)
  {
   printf("\nRoom not found");
   }
break;
}
case 5:
{
printf("\nEnter new Days :");
scanf("%d",&g[j].days);
break;
}
}
found=1;
break;
}
}
if(found==0)
{
printf("\nGuest not found");
}
break;
}
case 5:
{
int found=0;
printf("\n5. Delete Guest");
printf("\nEnter guest id you want to delete:");
scanf("%d",&searchid);
for(j=0;j<i;j++)
{
if(searchid==g[j].id)
{
printf("\nGuest found");
for(j=j;j<i-1;j++)
{
g[j]=g[j+1];
}
i--;
found=1;
break;
}
}
if(found==0)
{
printf("\nGuest not found");
}
break;
}
case 6:
{
int found=0;
int roomfound=0;
int k;
printf("\n6. Check-in Guest");
printf("\nEnter Guest Id whom room you want to check:");
scanf("%d",&searchid);
for(j=0; j<i; j++)
{
   if(searchid == g[j].id)
   {
    printf("\nGuest found");
    printf("\nRoom no:%d",g[j].roomno);
    found=1;
       for(k=0; k<TOTAL_ROOMS; k++)
       {
          if(g[j].roomno == r[k].roomno)
          {
          printf("\nRoom found");
          roomfound=1;
               if(r[k].status == 0)
               {
                r[k].status=1;
                printf("\nRoom Available");
                printf("\nGuest Check-In");
                }
                else if(r[k].status == 1)
                {
                printf("\nRoom occupied");
                }
            break;
            }
        }
          if(roomfound == 0)
          {
          printf("\nRoom not found");
          }
    break;
     }
}
if(found == 0)
{
printf("\nGuest not found");
 }
break;
}
case 7:
{
int found=0;
int roomfound=0;
int k;
printf("\n7. Check-out Guest");
printf("\nEnter Guest Id whom room you want to check:");
scanf("%d",&searchid);
for(j=0; j<i; j++)
{
   if(searchid == g[j].id)
   {
    printf("\nGuest found");
    printf("\nRoom no:%d",g[j].roomno);
    found=1;
       for(k=0; k<TOTAL_ROOMS; k++)
       {
          if(g[j].roomno == r[k].roomno)
          {
          printf("\nRoom found");
          roomfound=1;
               if(r[k].status == 1)
                {
                r[k].status=0;
                printf("\nGuest Check-out");
                printf("\nRoom Available");
                }
                else if(r[k].status == 0)
                {
                printf("\nGuest already checked out");
                }
            break;
            }
        }
          if(roomfound == 0)
          {
          printf("\nRoom not found");
          }
    break;
     }
}
if(found == 0)
{
printf("\nGuest not found");
 }
break;
}
case 8:
{
printf("\n8. Room status");
for(k=0; k<TOTAL_ROOMS; k++)
{
printf("\nRoom No: %d", r[k].roomno);
printf("\nRoom Type: %s", r[k].type);   
if(r[k].status == 0)
{
printf("\nStatus: Available");
}
else if(r[k].status == 1)
{
printf("\nStatus: Occupied");
}
}
break;
}
case 9:
{
int single=0;
int doubleRoom=0;
int deluxe=0;
int occupied=0;
int available=0;
printf("\n9. Hotel summary");
printf("\nTotal guest:%d",i);
printf("\nTotal room:%d", TOTAL_ROOMS);
for(k=0; k<TOTAL_ROOMS; k++)
{
    if(r[k].status == 0)
    {
        available++;
    }
    else if(r[k].status == 1)
    {
        occupied++;
    }
}
printf("\nOccupied room:%d", occupied);
printf("\nAvailabe room:%d", available);
for(k=0; k<TOTAL_ROOMS; k++)
{
    if(strcmp(r[k].type,"Single")==0)
    {
        single++;
    }
    else if(strcmp(r[k].type,"Double")==0)
    {
        doubleRoom++;
    }
    else if(strcmp(r[k].type,"Deluxe")==0)
    {
        deluxe++;
    }
}
printf("\nSingle Rooms: %d",single);
printf("\nDouble Rooms: %d",doubleRoom);
printf("\nDeluxe Rooms: %d",deluxe);
break;
}
case 10:
{
printf("\n10.Exit");
break;
}
}
}
while(o!=10);
return 0;
}