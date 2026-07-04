/* PROJECT IN C PROGRAMMING 1 - ATM MANAGEMENT SYSTEM :

Problem Statement: Create an ATM application that allows a user to:

1. Create PIN
2. Check Balance
3. Deposit Money
4. Withdraw Money
5. Change PIN
6. Exit

Bonus Features :

Wrong PIN Counter
3 wrong attempts → Block account

*/
#include <stdio.h>

int create_PIN(int x)
{
    //Creating PIN for the account , which  has to be a 4 digit PIN
    printf("\nEnter the PIN to be created for the account: ");
    scanf("%d",&x);
    if(x<1000 || x>9999)
    {
        printf("INVALID INPUT\n");
        return -1;
    }
    else
    {
        return x;
    }
}
int deposit_money(int y)
{
    printf("\nEnter the amount in Rs to be deposited in account : ");
    scanf("%d",&y);
    if(y<1)
    {
        printf("INVALID INPUT\n");
        return -1;
    }
    else
    {
        return y;
    }
}
int withdraw_money(int z)
{

    int f;
    printf("\nEnter the amount to be withdrawn in Rs from the account : ");
    scanf("%d",&f);
    if(f>z)
    {
        printf("INVALID INPUT\n");
        return -1;
    }
    else
    {
        return f;
    }
}
int main()
{
    int a;
    int k=0;
    int balance=0,count=0;
    int dm,pc,wm,npin;
    INPUT: printf("Enter the operation to be performed : ");
    printf("\nPress '1' - Create a PIN of the new account");
    printf("\nPress '2' - Check Balance of the account");
    printf("\nPress '3' - Deposit money in the account");
    printf("\nPress '4' - Withdraw money from the account");
    printf("\nPress '5' - Change PIN of the account");
    printf("\nPress '6' - Exit");
    scanf("%d",&a);
    switch(a)
    {
    case 1:
        k = create_PIN(0);
        if(k==-1)
        {
            goto INPUT;
        }
        else
        {
        printf("\nThe created account PIN is : %d",k);
        printf("\n");
        }
        goto INPUT;
    case 2:
        if(k==0)
        {
            printf("\nFirst , make a pin of the account : ");
            goto INPUT;
        }
        else
        {
        loop:printf("\nEnter the PIN of the account : ");
        scanf("%d",&pc);
        if(pc==k)
        {
        printf("The balance of the account is : %d",balance);
        printf("\n");
        }
        else{
            printf("INVALID INPUT");
            count++;
            if(count>=3)
            {
                printf("\nYour account is blocked :");
                count=0;
                goto EXIT;
            }
            else
            {
                goto loop;
            }
        }
        }
        pc=0;
        goto INPUT;
    case 3:
        if(k==0)
        {
            printf("\nFirst , make a pin of the account : ");
            goto INPUT;
        }
        else
        {
        loop2:printf("\nEnter the PIN of the account : ");
        scanf("%d",&pc);
        if(pc==k)
        {
        dm=deposit_money(0);
        if(dm==-1)
        {
            goto INPUT;
        }
        else
        {
        balance=balance+dm;
        printf("\nThe deposited amount is Rs : %d",dm);
        printf("\nThe updated balance of account is : %d",balance);
        printf("\n");
        }
        }
        else
        {
            printf("INVALID INPUT");
            count++;
            if(count>=3)
            {
                printf("\nYour account is blocked :");
                count=0;
                goto EXIT;
            }
            else
            {
                goto loop2;
            }
        }
        }
        pc=0;
        goto INPUT;
    case 4:
        if(k==0)
        {
            printf("\nFirst , make a pin of the account : ");
            goto INPUT;
        }
        else
        {
        loop3:printf("\nEnter the PIN of the account : ");
        scanf("%d",&pc);
        if(pc==k)
        {
            wm=withdraw_money(balance);
            if(wm==-1)
            {
                goto INPUT;
            }
            else
            {
            balance=balance-wm;
            printf("\nThe amount withdrawn from bank account is : %d",wm);
            printf("\nThe updated account has balance of : %d",balance);
            printf("\n");
            }
        }
        else
        {
            printf("INVALID INPUT");
            count++;
            if(count>=3)
            {
                printf("\nYour account is blocked :");
                count=0;
                goto EXIT;
            }
            else
            {
                goto loop3;
            }
        }
        }
        pc=0;
        goto INPUT;
    case 5:
        if(k==0)
        {
            printf("\nFirst , make a pin of the account : ");
            goto INPUT;
        }
        else
        {
        loop4:printf("\nEnter the PIN of the account : ");
        scanf("%d",&pc);
        if(pc==k)
        {
            printf("\nEnter the new pin of the account : ");
            scanf("%d",&npin);
            if(npin>=1000 && npin<=9999)
            {
            k=npin;
            printf("The new pin of the account is : %d",k);
            printf("\n");
            }
            else
            {
                printf("\nEnter a 4 digit pin :");
                goto loop4;
            }
        }
        else
        {
            printf("INVALID INPUT");
            count++;
            if(count>=3)
            {
                printf("\nYour account is blocked :");
                count=0;
                goto EXIT;
            }
            else
            {
                goto loop4;
            }
        }
        }
        pc=0;
        goto INPUT;
    case 6:
        goto EXIT;

    default:
        printf("\nPlease enter a valid operation input : ");
        goto INPUT;
    }
    EXIT: return 0;
}
