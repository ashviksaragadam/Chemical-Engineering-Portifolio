
#include <stdio.h>
#include <math.h>

int main()
{
    int n, choice = 0;
    int temp, temp1, sum, rev, r;
    int i, fact, count;

    while(choice != 5)
    {
        printf("\n\n--- MENU ---");
        printf("\n1. Armstrong Number");
        printf("\n2. Palindrome Number");
        printf("\n3. Perfect Number");
        printf("\n4. Strong Number");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter a number: ");
                scanf("%d", &n);

                temp1 = temp = n;
                sum = 0;
                count = 0;

                while(temp1 != 0)
                {
                    count++;
                    temp1 = temp1 / 10;
                }

                temp1 = n;

                while(temp1 != 0)
                {
                    r = temp1 % 10;
                    sum = sum + (int)pow(r, count);
                    temp1 = temp1 / 10;
                }

                if(sum == temp)
                    printf("%d is an Armstrong Number", temp);
                else
                    printf("%d is not an Armstrong Number", temp);
                break;

            case 2:
                printf("Enter a number: ");
                scanf("%d", &n);

                temp = n;
                rev = 0;

                while(n != 0)
                {
                    r = n % 10;
                    rev = rev * 10 + r;
                    n = n / 10;
                }

                if(rev == temp)
                    printf("%d is a Palindrome Number", temp);
                else
                    printf("%d is not a Palindrome Number", temp);
                break;

            case 3:
                printf("Enter a number: ");
                scanf("%d", &n);

                temp = n;
                sum = 0;

                for(i = 1; i < n; i++)
                {
                    if(n % i == 0)
                    {
                        sum = sum + i;
                    }
                }

                if(sum == temp && temp > 0)
                    printf("%d is a Perfect Number", temp);
                else
                    printf("%d is not a Perfect Number", temp);
                break;

            case 4:
                printf("Enter a number: ");
                scanf("%d", &n);

                temp = n;
                sum = 0;

                while(n != 0)
                {
                    r = n % 10;
                    fact = 1;

                    for(i = 1; i <= r; i++)
                    {
                        fact = fact * i;
                    }

                    sum = sum + fact;
                    n = n / 10;
                }

                if(sum == temp && temp >= 0)
                    printf("%d is a Strong Number", temp);
                else
                    printf("%d is not a Strong Number", temp);
                break;

            case 5:
                printf("Exiting the program...");
                break;

            default:
                printf("Invalid Choice! Please try again.");
        }
    }

    return 0;
}

