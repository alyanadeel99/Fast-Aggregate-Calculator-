#include <stdio.h>

int main()
{
    int Attempt1, Correct1, Incorrect1;
    int Attempt2, Correct2, Incorrect2;
    int Attempt3, Correct3, Incorrect3;
    int Attempt4, Correct4, Incorrect4;

    float Total1, Total2, Total3, Total4, Testmarks;
    int Choice;

    float Equivalency, Matric, Inter, Aggregate;

    // ADVANCE MATH PORTION
    printf("ADVANCE MATH \n");
    printf("Enter the number of questions attempted: ");
    scanf("%d", &Attempt1);

    if (Attempt1 >= 0 && Attempt1 <= 50)
    {
        printf("Enter the number of questions which are correct : ");
        scanf("%d", &Correct1);

        if (Correct1 >= 0 && Correct1 <= Attempt1)
        {
            Incorrect1 = Attempt1 - Correct1;
            Total1 = Correct1 - (Incorrect1 * 0.25);

            printf("Total: %.2f \n", Total1);
        }
        else
        {
            printf("Correctly attempted cannot be greater than Total attempted!! \n");
            return 0;
        }
    }
    else
    {
        printf("Invalid Data\n");
        return 0;
    }

    // BASIC MATH PORTION
    printf("BASIC MATH \n");
    printf("Enter the number of questions attempted: ");
    scanf("%d", &Attempt2);

    if (Attempt2 >= 0 && Attempt2 <= 20)
    {
        printf("Enter the number of questions which are correct : ");
        scanf("%d", &Correct2);

        if (Correct2 >= 0 && Correct2 <= Attempt2)
        {
            Incorrect2 = Attempt2 - Correct2;
            Total2 = Correct2 - (Incorrect2 * 0.25);

            printf("Total: %.2f \n", Total2);
        }
        else
        {
            printf("Correctly attempted cannot be greater than Total attempted!! \n");
            return 0;
        }
    }
    else
    {
        printf("Invalid Data\n");
        return 0;
    }

    // IQ PORTION
    printf("IQ \n");
    printf("Enter the number of questions attempted: ");
    scanf("%d", &Attempt3);

    if (Attempt3 >= 0 && Attempt3 <= 20)
    {
        printf("Enter the number of questions which are correct : ");
        scanf("%d", &Correct3);

        if (Correct3 >= 0 && Correct3 <= Attempt3)
        {
            Incorrect3 = Attempt3 - Correct3;
            Total3 = Correct3 - (Incorrect3 * 0.25);

            printf("Total: %.2f \n", Total3);
        }
        else
        {
            printf("Correctly attempted cannot be greater than Total attempted!! \n");
            return 0;
        }
    }
    else
    {
        printf("Invalid Data\n");
        return 0;
    }

    // ENGLISH PORTION
    printf("ENGLISH \n");
    printf("Enter the number of questions attempted: ");
    scanf("%d", &Attempt4);

    if (Attempt4 >= 0 && Attempt4 <= 30)
    {
        printf("Enter the number of questions which are correct : ");
        scanf("%d", &Correct4);

        if (Correct4 >= 0 && Correct4 <= Attempt4)
        {
            Incorrect4 = Attempt4 - Correct4;
            Total4 = (Correct4 / 3.0) - (Incorrect4 * 0.0625);

            printf("Total: %.4f \n", Total4);
        }
        else
        {
            printf("Correctly attempted cannot be greater than Total attempted!! \n");
            return 0;
        }
    }
    else
    {
        printf("Invalid Data\n");
        return 0;
    }

    Testmarks = Total1 + Total2 + Total3 + Total4;

    printf("Your total test marks are: %.2f \n\n\n", Testmarks);

    printf("EDUCATIONAL BACKGROUND \n");

    printf("1. A-Level \n");
    printf("2. Intermediate \n");

    printf("Select your Educational Background: ");
    scanf("%d", &Choice);

    printf("\n");

    if (Choice == 1)
    {
        printf("Enter your O-Level Equivalency Percentage: ");
        scanf("%f", &Equivalency);

        if (Equivalency >= 0 && Equivalency <= 100)
        {
            Aggregate = (Testmarks * 0.5) + (Equivalency * 0.5);

            printf("\nYour Aggregate is: %.2f", Aggregate);
        }
        else
        {
            printf("Invalid Data");
        }
    }
    else if (Choice == 2)
    {
        printf("Enter your Matric(SSC) Percentage: ");
        scanf("%f", &Matric);

        if (Matric >= 0 && Matric <= 100)
        {
            printf("Enter your Intermediate(HSSC) Percentage: ");
            scanf("%f", &Inter);

            if (Inter >= 0 && Inter <= 100)
            {
                Aggregate = (Testmarks * 0.5) + (Matric * 0.1) + (Inter * 0.4);

                printf("\nYour Aggregate is: %.2f", Aggregate);
            }
        }
    }
    else
    {
        printf("Invalid Choice");
    }

    return 0;
}