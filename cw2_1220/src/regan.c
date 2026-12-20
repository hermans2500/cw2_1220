include <stdio.h>

/* ICT 1202 - Coursework One
   Group: D-G12
   Case 32, Version B
   Event and Venue Hire Calculator
*/

/* Named constants */
#define BRONZE_PRICE 1500000
#define SILVER_PRICE 2800000
#define GOLD_PRICE 4500000

#define BRONZE_GUESTS 100
#define SILVER_GUESTS 200
#define GOLD_GUESTS 300

#define EXTRA_GUEST_RATE 8000
#define DECORATION_FEE 500000

#define MIN_GUESTS 1
#define MAX_GUESTS 500

int main()
{
    int package;
    int guests;
    int decoration;

    int packagePrice = 0;
    int includedGuests = 0;
    int extraGuests = 0;
    int extraCharge = 0;
    int decorationCharge = 0;
    int total;

    printf("====================================\n");
    printf("     EVENT AND VENUE HIRE SYSTEM\n");
    printf("====================================\n");
    printf("Client: Small Events Company\n");
    printf("Group: D-G12\n");
    printf("Case: 32, Version B\n");

    /* Input 1: Package category */
    printf("\nSelect Package:\n");
    printf("1. Bronze\n");
    printf("2. Silver\n");
    printf("3. Gold\n");
    printf("Enter package code: ");

    if (scanf("%d", &package) != 1)
    {
        printf("Error: Invalid package category.\n");
        return 1;
    }

    /* Validate package */
    switch (package)
    {
        case 1:
            packagePrice = BRONZE_PRICE;
            includedGuests = BRONZE_GUESTS;
            break;

        case 2:
            packagePrice = SILVER_PRICE;
            includedGuests = SILVER_GUESTS;
            break;

        case 3:
            packagePrice = GOLD_PRICE;
            includedGuests = GOLD_GUESTS;
            break;

        default:
            printf("Rejected: Package category must be 1, 2 or 3.\n");
            return 1;
    }

    /* Input 2: Number of guests */
    printf("Enter number of guests (1-500): ");

    if (scanf("%d", &guests) != 1)
    {
        printf("Error: Invalid number of guests.\n");
        return 1;
    }

    /* Validate number of guests */
    if (guests < MIN_GUESTS || guests > MAX_GUESTS)
    {
        printf("Rejected: Number of guests must be ");
        printf("a whole number from 1 to 500.\n");
        return 1;
    }

    /* Input 3: Decoration option */
    printf("Add decoration? (1 = Yes, 0 = No): ");

    if (scanf("%d", &decoration) != 1)
    {
        printf("Error: Invalid decoration selection.\n");
        return 1;
    }

    /* Validate decoration */
    if (decoration != 0 && decoration != 1)
    {
        printf("Rejected: Decoration must be 1 or 0.\n");
        return 1;
    }

    /* Calculate extra guests */
    if (guests > includedGuests)
    {
        extraGuests = guests - includedGuests;
        extraCharge = extraGuests * EXTRA_GUEST_RATE;
    }

    /* Calculate decoration charge */
    if (package == 3)
    {
        decorationCharge = 0;
    }
    else if (decoration == 1)
    {
        decorationCharge = DECORATION_FEE;
    }

    /* Calculate total */
    total = packagePrice + extraCharge + decorationCharge;

    /* Print receipt */
    printf("\n====================================\n");
    printf("          CUSTOMER RECEIPT\n");
    printf("====================================\n");

    if (package == 1)
        printf("Package:             Bronze\n");
    else if (package == 2)
        printf("Package:             Silver\n");
    else
        printf("Package:             Gold\n");

    printf("Number of guests:    %d\n", guests);

    printf("------------------------------------\n");
    printf("Package price:       UGX %d\n", packagePrice);
    printf("Extra guests:        %d\n", extraGuests);
    printf("Extra guest charge:  UGX %d\n", extraCharge);
    printf("Decoration charge:   UGX %d\n", decorationCharge);

    printf("------------------------------------\n");
    printf("TOTAL:               UGX %d\n", total);
    printf("====================================\n");

    printf("Thank you for choosing our services!\n");

    return 0;
}
