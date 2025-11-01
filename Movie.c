#include<stdio.h>
#include<string.h>
void main()
{
    for(;;)
    {
    printf("\n\n          Movie Tickets Book Here!!          \n");
    printf("\n----------Movies List----------\n");
    printf("\n1.Saiyaara\n");
    printf("2.Dhadak-2\n");
    printf("3.Maa\n");
    char Choice[10];
    int Time;
    int TicketNumber;
    printf("\nChoose Movie : ");
    scanf("%s",&Choice);
    if(strcmp(Choice,"Saiyaara")==0||strcmp(Choice,"saiyaara")==0)
    {
        printf("\n----------Time----------\n");
        printf("\n1.7:00 To 9:45(a.m.)");
        printf("\n2.1:15 To 4:00(p.m.)");
        printf("\n3.8:00 To 10:45(p.m.)");
        printf("\n\nSelect Time (e.g.Press 1 for 7:00 To 9:45(a..m.)) : ");
        scanf("%d",&Time);
        if(Time<=3)
        {
        printf("\n\nHow many Ticket Booking?");
        printf("\nEnter : ");
        scanf("%d",&TicketNumber);
        char Seat[10];
        printf("\n\n----------Seat Options----------");
        printf("\n\n1.Royal-140/-");
        printf("\n2.Executive-190/-");
        printf("\n3.Reclinyer-300/-");
        printf("\n\nSelect Seat : ");
        scanf("%s",&Seat);
        if(strcmp(Seat,"Royal")==0||strcmp(Seat,"royal")==0||strcmp(Seat,"Executive")==0||strcmp(Seat,"executive")==0||strcmp(Seat,"Reclinyer")==0||strcmp(Seat,"reclinyer")==0)
        {
        printf("\n\nEnter Details");
        int i;
        char Name[50];
        int Age;
        for(i=1;i<=TicketNumber;i++)
        {
            printf("\n\n%d.Name : ",i);
            scanf("%s",&Name);
            printf("  Age : ");
            scanf("%d",&Age);
        }
        if(Age<16)
        {
            printf("\nAge Required 16+");

        }

        else
        {
        int TotalPayment;
        if(strcmp(Seat,"Royal")==0||strcmp(Seat,"royal")==0)
        {
            TotalPayment=TicketNumber*140;
            printf("\n\nTotal Payment : %d/-",TotalPayment);
        }
        else if(strcmp(Seat,"Executive")==0||strcmp(Seat,"executive")==0)
        {
            TotalPayment=TicketNumber*190;
            printf("\n\nTotal Payment : %d/-",TotalPayment);
        }
        else if(strcmp(Seat,"Reclinyer")==0||strcmp(Seat,"reclinyer")==0)
        {
            TotalPayment=TicketNumber*300;
            printf("\n\nTotal Payment : %d/-",TotalPayment);
        }
        printf("\n\n          Booking Confirmed!          ");
        printf("\n\n----------Movie Ticket----------");
         printf("\nMovie : %s",Choice);
         printf("\nTotal Tickets : %d",TicketNumber);
         printf("\nSeat : %s",Seat);
         if(Time==1)
         {
            printf("\nTime : 7:00 To 9:45(a.m.)");
         }
         else if(Time==2)
         {
            printf("\nTime : 1:15 To 4:00(p.m.)");
         }
         else if(Time==3)
         {
            printf("\nTime : 8:00 To 10:45(p.m.)");
         }
         printf("\nTotal Payment : %d/-",TotalPayment);
         printf("\n----------Thank You for Booking----------");
        }
        }
        else
        {
            printf("\n\nInvalid Seat");
        }
        }
        else
        {
            printf("\n\nInvalid Time");
        }
    }

      else if(strcmp(Choice,"Dhadak-2")==0||strcmp(Choice,"dhadak-2")==0)
    {
        printf("\n----------Time----------\n");
        printf("\n1.9:00 To 12:00(a.m.)");
        printf("\n2.3:00 To 6:00(p.m.)");
        printf("\n3.7:00 To 10:00(p.m.)");
        printf("\n\nSelect Time (e.g.Press 1 for 9:00 To 12:00(a..m.)) : ");
        scanf("%d",&Time);
        if(Time<=3)
        {
        printf("\n\nHow many Ticket Booking?");
        printf("\nEnter : ");
        scanf("%d",&TicketNumber);
        char Seat[10];
        printf("\n\n----------Seat Options----------");
        printf("\n\n1.Royal-125/-");
        printf("\n2.Executive-160/-");
        printf("\n3.Reclinyer-250/-");
        printf("\n\nSelect Seat : ");
        scanf("%s",&Seat);
        if(strcmp(Seat,"Royal")==0||strcmp(Seat,"royal")==0||strcmp(Seat,"Executive")==0||strcmp(Seat,"executive")==0||strcmp(Seat,"Reclinyer")==0||strcmp(Seat,"reclinyer")==0)
        {
        printf("\n\nEnter Details");
        int i;
        char Name[50];
        int Age;
        for(i=1;i<=TicketNumber;i++)
        {
            printf("\n\n%d.Name : ",i);
            scanf("%s",&Name);
            printf("  Age : ");
            scanf("%d",&Age);
        }
        if(Age<16)
        {
            printf("\nAge Required 16+");
        }
        else
        {
        int TotalPayment;
        if(strcmp(Seat,"Royal")==0||strcmp(Seat,"royal")==0)
        {
            TotalPayment=TicketNumber*125;
            printf("\n\nTotal Payment : %d/-",TotalPayment);
        }
         else if(strcmp(Seat,"Executive")==0||strcmp(Seat,"executive")==0)
        {
            TotalPayment=TicketNumber*160;
            printf("\n\nTotal Payment : %d/-",TotalPayment);
        }
       else if(strcmp(Seat,"Reclinyer")==0||strcmp(Seat,"reclinyer")==0)
        {
            TotalPayment=TicketNumber*250;
            printf("\n\nTotal Payment : %d/-",TotalPayment);
        }
         printf("\n\n          Booking Confirmed!          ");
         printf("\n\n----------Movie Ticket----------");
         printf("\nMovie : %s",Choice);
         printf("\nTotal Tickets : %d",TicketNumber);
         printf("\nSeat : %s",Seat);
         if(Time==1)
         {
            printf("\nTime : 9:00 To 12:00(a.m.)");
         }
         else if(Time==2)
         {
            printf("\nTime : 3:00 To 6:00(p.m.)");
         }
         else if(Time==3)
         {
            printf("\nTime : 7:00 To 10:00(p.m.)");
         }
         printf("\nTotal Payment : %d/-",TotalPayment);
         printf("\n----------Thank You for Booking----------");
        }
        }
        else
        {
            printf("\n\nInvalid Seat");
        }
        }
        else
        {
            printf("\n\nInvalid Time");
        }
    }
        else if(strcmp(Choice,"Maa")==0||strcmp(Choice,"maa")==0)
    {
        printf("\n----------Time----------\n");
        printf("\n1.6:00 To 8:50(a.m.)");
        printf("\n2.1:10 To 4:00(p.m.)");
        printf("\n3.8:10 To 11:00(p.m.)");
        printf("\n\nSelect Time (e.g.Press 1 for 6:00 To 8:50(a..m.)) : ");
        scanf("%d",&Time);
        if(Time<=3)
        {
        printf("\n\nHow many Ticket Booking?");
        printf("\nEnter : ");
        scanf("%d",&TicketNumber);
        char Seat[10];
        printf("\n\n----------Seat Options----------");
        printf("\n\n1.Royal-180/-");
        printf("\n2.Executive-230/-");
        printf("\n3.Reclinyer-350/-");
        printf("\n\nSelect Seat : ");
        scanf("%s",&Seat);
         if(strcmp(Seat,"Royal")==0||strcmp(Seat,"royal")==0||strcmp(Seat,"Executive")==0||strcmp(Seat,"executive")==0||strcmp(Seat,"Reclinyer")==0||strcmp(Seat,"reclinyer")==0)
        {
        printf("\n\nEnter Details");
        int i;
        char Name[50];
        int Age;
        for(i=1;i<=TicketNumber;i++)
        {
            printf("\n\n%d.Name : ",i);
            scanf("%s",&Name);
            printf("  Age : ");
            scanf("%d",&Age);
        }
         if(Age<16)
        {
         printf("\nAge Required 16+");
        }
        else
        {
        int TotalPayment;
        if(strcmp(Seat,"Royal")==0||strcmp(Seat,"royal")==0)
        {
            TotalPayment=TicketNumber*180;
            printf("\n\nTotal Payment : %d/-",TotalPayment);
        }
        else if(strcmp(Seat,"Executive")==0||strcmp(Seat,"executive")==0)
        {
            TotalPayment=TicketNumber*230;
            printf("\n\nTotal Payment : %d/-",TotalPayment);
        }
        else if(strcmp(Seat,"Reclinyer")==0||strcmp(Seat,"reclinyer")==0)
        {
            TotalPayment=TicketNumber*350;
            printf("\n\nTotal Payment : %d/-",TotalPayment);
        }
         printf("\n\n          Booking Confirmed!          ");
         printf("\n\n----------Movie Ticket----------");
         printf("\nMovie : %s",Choice);
         printf("\nTotal Tickets : %d",TicketNumber);
         printf("\nSeat : %s",Seat);
         if(Time==1)
         {
         printf("\nTime : 6:00 To 8:50(a.m.)");
         }
         else if(Time==2)
         {
            printf("\nTime : 1:10 To 4:00(p.m.)");
         }
         else if(Time==3)
         {
            printf("\nTime : 8:10 To 11:00(p.m.)");
         }
         printf("\nTotal Payment : %d/-",TotalPayment);
         printf("\n----------Thank You for Booking----------");
        }
        }
        else
        {
            printf("\n\nInvalid Seat");
        }
        }
        else
        {
            printf("\n\nInvalid Time");
        }
    }
    else
    {
        printf("\nInvalid Movie");
    }
    char Continue[5];
    printf("\n\nDo You Want to Continue??\n");
    scanf("%s",&Continue);
    if(strcmp(Continue,"No")==0||strcmp(Continue,"no")==0)
    break;

    }

}
