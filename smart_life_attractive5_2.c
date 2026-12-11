#include <stdio.h>
void attendance()
{
    char name[50];
    int total, present;
    float per;

    printf("\n");
    printf("============================================\n");
    printf("       STUDENT ATTENDANCE SYSTEM\n");
    printf("============================================\n");
    printf("Purpose: Calculates attendance and checks\n");
    printf("whether the student is eligible for exam.\n");
    printf("--------------------------------------------\n");

    getchar();

    printf("Enter student name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter total working days: ");
    scanf("%d", &total);

    printf("Enter present days: ");
    scanf("%d", &present);

    if(total <= 0 || present < 0 || present > total)
    {
        printf("\nInvalid attendance details!\n");
        return;
    }

    per = (present * 100.0) / total;

    printf("\n------------- RESULT ----------------\n");
    printf("Student      : %s", name);
    printf("Attendance   : %.2f%%\n", per);

    if(per >= 75)
        printf("Status       : ELIGIBLE FOR EXAM\n");
    else
        printf("Status       : NOT ELIGIBLE FOR EXAM\n");

    printf("-------------------------------------\n");
}
void electricity()
{
    char name[50];
    int previous, current, units;
    float bill;

    printf("\n");
    printf("============================================\n");
    printf("          ELECTRICITY BILL SYSTEM\n");
    printf("============================================\n");
    printf("Purpose: Calculates electricity bill based\n");
    printf("on the number of units consumed.\n");
    printf("--------------------------------------------\n");

    getchar();

    printf("Enter consumer name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter previous electricity reading: ");
    scanf("%d", &previous);

    printf("Enter current electricity reading: ");
    scanf("%d", &current);

    if(previous < 0 || current < 0 || current < previous)
    {
        printf("\nInvalid meter readings!\n");
        return;
    }

    units = current - previous;

    if(units <= 100)
        bill = units * 1.50;
    else if(units <= 200)
        bill = 150 + (units - 100) * 2.50;
    else
        bill = 400 + (units - 200) * 4.00;

    printf("\n------------- BILL ------------------\n");
    printf("Consumer     : %s", name);
    printf("Units Used   : %d\n", units);
    printf("Electricity Bill = Rs. %.2f\n", bill);
    printf("-------------------------------------\n");
}
void atm()
{
    int choice;
    float balance = 5000;
    float amount;

    printf("\n");
    printf("============================================\n");
    printf("              ATM BANKING SYSTEM\n");
    printf("============================================\n");
    printf("Purpose: Allows balance checking, deposit,\n");
    printf("and withdrawal operations.\n");
    printf("--------------------------------------------\n");

    printf("\n1. Balance Enquiry");
    printf("\n2. Deposit");
    printf("\n3. Withdraw");

    printf("\n\nEnter choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("\nCurrent Balance = Rs. %.2f\n", balance);
            break;

        case 2:
            printf("\nEnter deposit amount: ");
            scanf("%f", &amount);

            if(amount > 0)
            {
                balance = balance + amount;

                printf("\nDeposit Successful!");
                printf("\nNew Balance = Rs. %.2f\n", balance);
            }
            else
                printf("\nInvalid amount!\n");

            break;

        case 3:
            printf("\nEnter withdrawal amount: ");
            scanf("%f", &amount);

            if(amount > 0 && amount <= balance)
            {
                balance = balance - amount;

                printf("\nWithdrawal Successful!");
                printf("\nCollect your cash.");
                printf("\nRemaining Balance = Rs. %.2f\n", balance);
            }
            else
                printf("\nInvalid amount or insufficient balance!\n");

            break;

        default:
            printf("\nInvalid ATM choice!\n");
    }
}
void library()
{
    char name[50], book[50];
    int days;
    float fine;

    printf("\n");
    printf("============================================\n");
    printf("          LIBRARY MANAGEMENT SYSTEM\n");
    printf("============================================\n");
    printf("Purpose: Calculates library fine based on\n");
    printf("the number of days a book is borrowed.\n");
    printf("--------------------------------------------\n");

    getchar();

    printf("Enter student name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter book name: ");
    fgets(book, sizeof(book), stdin);

    printf("Enter number of days: ");
    scanf("%d", &days);

    if(days < 0)
    {
        printf("\nInvalid number of days!\n");
        return;
    }

    if(days <= 14)
        fine = 0;
    else
        fine = (days - 14) * 2;

    printf("\n------------- LIBRARY ----------------\n");
    printf("Student      : %s", name);
    printf("Book         : %s", book);
    printf("Fine         : Rs. %.2f\n", fine);
    printf("--------------------------------------\n");
}
void medical()
{
    char medicine[50];
    int quantity;
    float price;

    printf("\n");
    printf("============================================\n");
    printf("          MEDICAL STORE BILLING\n");
    printf("============================================\n");
    printf("Purpose: Calculates the total price of\n");
    printf("medicines based on price and quantity.\n");
    printf("--------------------------------------------\n");

    getchar();

    printf("Enter medicine name: ");
    fgets(medicine, sizeof(medicine), stdin);

    printf("Enter price: ");
    scanf("%f", &price);

    printf("Enter quantity: ");
    scanf("%d", &quantity);

    if(price < 0 || quantity <= 0)
    {
        printf("\nInvalid medicine details!\n");
        return;
    }

    printf("\n------------- BILL ------------------\n");
    printf("Medicine     : %s", medicine);
    printf("Price        : Rs. %.2f\n", price);
    printf("Quantity     : %d\n", quantity);
    printf("Total Bill   : Rs. %.2f\n", price * quantity);
    printf("-------------------------------------\n");
}
void railway()
{
    char name[50], destination[50];
    int passengers;
    float fare;

    printf("\n");
    printf("============================================\n");
    printf("          RAILWAY RESERVATION SYSTEM\n");
    printf("============================================\n");
    printf("Purpose: Calculates the total railway fare\n");
    printf("for the selected number of passengers.\n");
    printf("--------------------------------------------\n");

    getchar();

    printf("Enter passenger name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter destination: ");
    fgets(destination, sizeof(destination), stdin);

    printf("Enter number of passengers: ");
    scanf("%d", &passengers);

    printf("Enter fare per passenger: ");
    scanf("%f", &fare);

    if(passengers <= 0 || fare < 0)
    {
        printf("\nInvalid reservation details!\n");
        return;
    }

    printf("\n------------- TICKET ----------------\n");
    printf("Passenger    : %s", name);
    printf("Destination  : %s", destination);
    printf("Passengers   : %d\n", passengers);
    printf("Total Fare   : Rs. %.2f\n", passengers * fare);
    printf("-------------------------------------\n");
}
void supermarket()
{
    char product[50];
    int n, i, quantity;
    float price, total = 0;

    printf("\n");
    printf("============================================\n");
    printf("           SUPERMARKET BILLING SYSTEM\n");
    printf("============================================\n");
    printf("Purpose: Calculates the total bill for\n");
    printf("multiple products and their quantities.\n");
    printf("--------------------------------------------\n");

    printf("\nEnter number of products: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("\nInvalid number of products!\n");
        return;
    }

    for(i = 1; i <= n; i++)
    {
        getchar();

        printf("\nProduct %d\n", i);
        printf("-------------------------\n");

        printf("Enter product name: ");
        fgets(product, sizeof(product), stdin);

        printf("Enter price: ");
        scanf("%f", &price);

        printf("Enter quantity: ");
        scanf("%d", &quantity);

        if(price < 0 || quantity <= 0)
        {
            printf("\nInvalid product details!\n");
            return;
        }

        total = total + price * quantity;
    }

    printf("\n=====================================\n");
    printf("        SUPERMARKET BILL\n");
    printf("=====================================\n");
    printf("Total Bill = Rs. %.2f\n", total);
    printf("=====================================\n");
}
void marks()
{
    char name[50];
    int a, b, c, total;
    float average;

    printf("\n");
    printf("============================================\n");
    printf("          STUDENT MARK ANALYSIS\n");
    printf("============================================\n");
    printf("Purpose: Calculates total, average and\n");
    printf("result of three subject marks.\n");
    printf("--------------------------------------------\n");

    getchar();

    printf("Enter student name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter three subject marks: ");
    scanf("%d %d %d", &a, &b, &c);

    if(a < 0 || a > 100 ||
       b < 0 || b > 100 ||
       c < 0 || c > 100)
    {
        printf("\nInvalid marks!\n");
        return;
    }

    total = a + b + c;
    average = total / 3.0;

    printf("\n------------- RESULT ----------------\n");
    printf("Student      : %s", name);
    printf("Total Marks  : %d\n", total);
    printf("Average      : %.2f\n", average);

    if(a >= 50 && b >= 50 && c >= 50)
        printf("Result       : PASS\n");
    else
        printf("Result       : FAIL\n");

    printf("-------------------------------------\n");
}
void expense()
{
    int n, i;
    float amount, total = 0;

    printf("\n");
    printf("============================================\n");
    printf("          PERSONAL EXPENSE TRACKER\n");
    printf("============================================\n");
    printf("Purpose: Calculates the total amount spent\n");
    printf("for multiple personal expenses.\n");
    printf("--------------------------------------------\n");

    printf("\nEnter number of expenses: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("\nInvalid number!\n");
        return;
    }

    for(i = 1; i <= n; i++)
    {
        printf("Enter expense %d: ", i);
        scanf("%f", &amount);

        if(amount < 0)
        {
            printf("\nInvalid expense!\n");
            return;
        }

        total = total + amount;
    }

    printf("\n------------- EXPENSE ----------------\n");
    printf("Total Expenses = Rs. %.2f\n", total);
    printf("---------------------------------------\n");
}
void mainexam()
{
    int choice, total, i, answer, score = 0;
    printf("\n");
    printf("============================================\n");
    printf("             ONLINE EXAMINATION\n");
    printf("============================================\n");
    printf("Purpose: Conducts a simple C programming\n");
    printf("multiple-choice examination.\n");
    printf("--------------------------------------------\n");
    
    printf("========================================\n");
    printf("       C PROGRAMMING TEST SYSTEM\n");
    printf("========================================\n");

    printf("\nChoose the test you want to attend:\n");
    printf("1. 10 Marks Test\n");
    printf("2. 25 Marks Test\n");
    printf("3. 50 Marks Test\n");
    printf("4. 75 Marks Test\n");
    printf("5. 100 Marks Test\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    if(choice == 1)
        total = 10;
    else if(choice == 2)
        total = 25;
    else if(choice == 3)
        total = 50;
    else if(choice == 4)
        total = 75;
    else if(choice == 5)
        total = 100;
    else
    {
        printf("\nInvalid choice!\n");
    }

    printf("\n========================================\n");
    printf("You selected %d Marks Test\n", total);
    printf("Each question carries 1 mark.\n");
    printf("========================================\n");

    for(i = 1; i <= total; i++)
    {

        if(i == 1)
        {
            printf("\n1. Which language is this program written in?");
            printf("\n1. Java  2. C  3. Python");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 2)
        {
            printf("\n2. Which function displays output?");
            printf("\n1. scanf  2. printf  3. gets");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 3)
        {
            printf("\n3. Which symbol ends a statement?");
            printf("\n1. ;  2. :  3. ,");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 4)
        {
            printf("\n4. Which function takes input?");
            printf("\n1. printf  2. scanf  3. puts");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 5)
        {
            printf("\n5. Which header file is used for printf and scanf?");
            printf("\n1. stdio.h  2. conio.h  3. math.h");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 6)
        {
            printf("\n6. Which data type is used for whole numbers?");
            printf("\n1. int  2. float  3. char");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 7)
        {
            printf("\n7. Which data type is used for decimal numbers?");
            printf("\n1. char  2. float  3. int");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 8)
        {
            printf("\n8. Which data type is used for a single character?");
            printf("\n1. int  2. char  3. float");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 9)
        {
            printf("\n9. Which symbol is used for multiplication?");
            printf("\n1. x  2. *  3. #");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 10)
        {
            printf("\n10. Which symbol is used for division?");
            printf("\n1. /  2. \\  3. |");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 11)
        {
            printf("\n11. Which operator gives the remainder?");
            printf("\n1. /  2. %%  3. *");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 12)
        {
            printf("\n12. Which operator is used for addition?");
            printf("\n1. +  2. -  3. *");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 13)
        {
            printf("\n13. Which operator is used for subtraction?");
            printf("\n1. +  2. -  3. /");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 14)
        {
            printf("\n14. Which symbol is used for assignment?");
            printf("\n1. =  2. ==  3. !=");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 15)
        {
            printf("\n15. Which operator checks equality?");
            printf("\n1. =  2. ==  3. !=");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 16)
        {
            printf("\n16. Which keyword is used for a condition?");
            printf("\n1. if  2. int  3. return");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 17)
        {
            printf("\n17. Which statement runs when if is false?");
            printf("\n1. else  2. for  3. break");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 18)
        {
            printf("\n18. Which loop is commonly used for known repetitions?");
            printf("\n1. for  2. if  3. switch");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 19)
        {
            printf("\n19. Which loop checks the condition before execution?");
            printf("\n1. while  2. do-while  3. switch");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 20)
        {
            printf("\n20. Which loop executes at least once?");
            printf("\n1. for  2. while  3. do-while");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 3)
                score++;
        }

        if(i == 21)
        {
            printf("\n21. Which keyword stops a loop?");
            printf("\n1. break  2. continue  3. stop");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 22)
        {
            printf("\n22. Which keyword skips the current iteration?");
            printf("\n1. break  2. continue  3. exit");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 23)
        {
            printf("\n23. Which keyword returns a value from a function?");
            printf("\n1. return  2. break  3. continue");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 24)
        {
            printf("\n24. Which keyword is used for an integer variable?");
            printf("\n1. int  2. integer  3. number");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 25)
        {
            printf("\n25. Which keyword is used for a character variable?");
            printf("\n1. character  2. char  3. string");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 26)
        {
            printf("\n26. Which symbol represents logical AND?");
            printf("\n1. &&  2. ||  3. !");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 27)
        {
            printf("\n27. Which symbol represents logical OR?");
            printf("\n1. &&  2. ||  3. !");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 28)
        {
            printf("\n28. Which symbol represents logical NOT?");
            printf("\n1. &&  2. ||  3. !");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 3)
                score++;
        }

        if(i == 29)
        {
            printf("\n29. Which statement is used for multiple choices?");
            printf("\n1. switch  2. loop  3. goto");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 30)
        {
            printf("\n30. Which keyword is used inside switch?");
            printf("\n1. case  2. choice  3. option");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 31)
        {
            printf("\n31. Which keyword ends a switch case?");
            printf("\n1. stop  2. break  3. end");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 32)
        {
            printf("\n32. Which keyword handles unmatched switch cases?");
            printf("\n1. else  2. default  3. otherwise");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 33)
        {
            printf("\n33. Which symbol is used for array elements?");
            printf("\n1. []  2. ()  3. {}");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 34)
        {
            printf("\n34. What is the first index of an array?");
            printf("\n1. 0  2. 1  3. -1");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 35)
        {
            printf("\n35. Which keyword is used to define a structure?");
            printf("\n1. struct  2. structure  3. record");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 36)
        {
            printf("\n36. Which symbol gives the address of a variable?");
            printf("\n1. &  2. *  3. @");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 37)
        {
            printf("\n37. Which symbol is used for a pointer?");
            printf("\n1. *  2. &  3. #");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 38)
        {
            printf("\n38. Which function safely reads a string?");
            printf("\n1. fgets  2. printf  3. puts");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 39)
        {
            printf("\n39. Which function displays a string?");
            printf("\n1. puts  2. scanf  3. getchar");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 40)
        {
            printf("\n40. Which function reads one character?");
            printf("\n1. getchar  2. putchar  3. printf");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 41)
        {
            printf("\n41. Which function displays one character?");
            printf("\n1. getchar  2. putchar  3. scanf");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 42)
        {
            printf("\n42. Which keyword is used to declare a constant?");
            printf("\n1. const  2. constant  3. fixed");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 43)
        {
            printf("\n43. Which symbol is used before include?");
            printf("\n1. #  2. @  3. $");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 44)
        {
            printf("\n44. What is the starting point of a C program?");
            printf("\n1. start()  2. main()  3. begin()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 45)
        {
            printf("\n45. Which header file is used for mathematical functions?");
            printf("\n1. math.h  2. stdio.h  3. string.h");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 46)
        {
            printf("\n46. Which header file is used for string functions?");
            printf("\n1. string.h  2. math.h  3. stdio.h");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 47)
        {
            printf("\n47. Which function finds string length?");
            printf("\n1. strlen()  2. strcpy()  3. strcat()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 48)
        {
            printf("\n48. Which function copies a string?");
            printf("\n1. strcpy()  2. strlen()  3. strcmp()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 49)
        {
            printf("\n49. Which function compares strings?");
            printf("\n1. strcat()  2. strcmp()  3. strcpy()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 50)
        {
            printf("\n50. Which function joins strings?");
            printf("\n1. strcat()  2. strcmp()  3. strlen()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 51)
        {
            printf("\n51. Which operator increases a value by one?");
            printf("\n1. ++  2. --  3. **");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 52)
        {
            printf("\n52. Which operator decreases a value by one?");
            printf("\n1. ++  2. --  3. //");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 53)
        {
            printf("\n53. Which format specifier is used for int?");
            printf("\n1. %%d  2. %%f  3. %%c");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 54)
        {
            printf("\n54. Which format specifier is used for float?");
            printf("\n1. %%d  2. %%f  3. %%c");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 55)
        {
            printf("\n55. Which format specifier is used for char?");
            printf("\n1. %%c  2. %%d  3. %%f");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 56)
        {
            printf("\n56. Which format specifier is used for a string?");
            printf("\n1. %%s  2. %%d  3. %%f");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 57)
        {
            printf("\n57. Which escape sequence moves to a new line?");
            printf("\n1. \\n  2. \\t  3. \\b");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 58)
        {
            printf("\n58. Which escape sequence gives a tab space?");
            printf("\n1. \\n  2. \\t  3. \\r");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 59)
        {
            printf("\n59. Which escape sequence represents a backslash?");
            printf("\n1. \\\\  2. \\n  3. \\t");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 60)
        {
            printf("\n60. Which keyword means a function returns no value?");
            printf("\n1. void  2. null  3. empty");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 61)
        {
            printf("\n61. Which operator means greater than?");
            printf("\n1. <  2. >  3. =");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 62)
        {
            printf("\n62. Which operator means less than?");
            printf("\n1. <  2. >  3. =");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 63)
        {
            printf("\n63. Which operator means greater than or equal to?");
            printf("\n1. >=  2. <=  3. ==");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 64)
        {
            printf("\n64. Which operator means less than or equal to?");
            printf("\n1. >=  2. <=  3. !=");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 65)
        {
            printf("\n65. Which operator means not equal?");
            printf("\n1. !=  2. ==  3. =");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 66)
        {
            printf("\n66. Which keyword is used when a value should not change?");
            printf("\n1. const  2. change  3. fixed");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 67)
        {
            printf("\n67. Which function finds the square root?");
            printf("\n1. sqrt()  2. square()  3. root()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 68)
        {
            printf("\n68. Which function is used to find a power?");
            printf("\n1. pow()  2. power()  3. pwr()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 69)
        {
            printf("\n69. Which function converts a character to uppercase?");
            printf("\n1. toupper()  2. upper()  3. uppercase()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 70)
        {
            printf("\n70. Which function finds the absolute value of an integer?");
            printf("\n1. abs()  2. absolute()  3. value()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 71)
        {
            printf("\n71. What is the default storage class for a local variable?");
            printf("\n1. auto  2. static  3. extern");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 72)
        {
            printf("\n72. Which storage class preserves a value between function calls?");
            printf("\n1. static  2. auto  3. register");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 73)
        {
            printf("\n73. Which directive is used to create a macro?");
            printf("\n1. #define  2. #macro  3. define()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 74)
        {
            printf("\n74. Which operator gives the size of a data type or variable?");
            printf("\n1. sizeof  2. size  3. length");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 75)
        {
            printf("\n75. Which array has only one dimension?");
            printf("\n1. One-dimensional  2. Two-dimensional  3. Multi-function");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 76)
        {
            printf("\n76. Which function can terminate a program?");
            printf("\n1. exit()  2. stop()  3. terminate()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 77)
        {
            printf("\n77. Which header file is required for exit()?");
            printf("\n1. stdlib.h  2. stdio.h  3. string.h");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 78)
        {
            printf("\n78. Which operator has higher priority than +?");
            printf("\n1. *  2. =  3. ||");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 79)
        {
            printf("\n79. Which brackets are used with a function?");
            printf("\n1. ()  2. []  3. {}");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 80)
        {
            printf("\n80. Which brackets are used for a block of code?");
            printf("\n1. ()  2. []  3. {}");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 3)
                score++;
        }

        if(i == 81)
        {
            printf("\n81. Which brackets are used for an array index?");
            printf("\n1. ()  2. []  3. {}");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 82)
        {
            printf("\n82. Which data type can store a large whole number?");
            printf("\n1. long  2. char  3. float");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 83)
        {
            printf("\n83. Which data type provides double precision?");
            printf("\n1. double  2. char  3. short");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 84)
        {
            printf("\n84. Which storage class is used for an external variable?");
            printf("\n1. extern  2. outside  3. global");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 85)
        {
            printf("\n85. Which storage class suggests storing a variable in a CPU register?");
            printf("\n1. register  2. cpu  3. fast");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 86)
        {
            printf("\n86. Which function converts a string to an integer?");
            printf("\n1. atoi()  2. itoa()  3. strint()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 87)
        {
            printf("\n87. Which function converts a string to a long integer?");
            printf("\n1. atol()  2. atoi()  3. strlong()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 88)
        {
            printf("\n88. Which function converts a character to lowercase?");
            printf("\n1. tolower()  2. lower()  3. lowercase()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 89)
        {
            printf("\n89. Which function checks whether a character is a digit?");
            printf("\n1. isdigit()  2. digit()  3. checkdigit()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 90)
        {
            printf("\n90. Which function checks whether a character is an alphabet?");
            printf("\n1. isalpha()  2. alphabet()  3. isletter()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 91)
        {
            printf("\n91. Which keyword jumps to a labelled statement?");
            printf("\n1. goto  2. jump  3. move");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 92)
        {
            printf("\n92. Which is the conditional operator?");
            printf("\n1. ?:  2. ::  3. ??");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 93)
        {
            printf("\n93. How many values does a normal variable hold at one time?");
            printf("\n1. one  2. two  3. unlimited");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 94)
        {
            printf("\n94. Which is a valid C variable name?");
            printf("\n1. 2value  2. value2  3. value-name");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 2)
                score++;
        }

        if(i == 95)
        {
            printf("\n95. Which character cannot be the first character of a variable name?");
            printf("\n1. letter  2. underscore  3. number");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 3)
                score++;
        }

        if(i == 96)
        {
            printf("\n96. Which symbol starts a single-line comment?");
            printf("\n1. //  2. ##  3. --");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 97)
        {
            printf("\n97. Which symbols are used for a multi-line comment?");
            printf("\n1. /* */  2. // //  3. ## ##");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 98)
        {
            printf("\n98. What does a NULL pointer generally represent?");
            printf("\n1. no valid address  2. maximum value  3. character value");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 99)
        {
            printf("\n99. Which function is used for dynamic memory allocation?");
            printf("\n1. malloc()  2. memory()  3. alloc()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }

        if(i == 100)
        {
            printf("\n100. Which function releases dynamically allocated memory?");
            printf("\n1. free()  2. delete()  3. remove()");
            printf("\nAnswer: ");
            scanf("%d", &answer);

            if(answer == 1)
                score++;
        }
    }

    printf("\n========================================\n");
    printf("             TEST RESULT\n");
    printf("========================================\n");

    printf("Total Marks : %d\n", total);
    printf("Your Marks  : %d\n", score);
    printf("Percentage  : %.2f%%\n", (score * 100.0) / total);

    if(score * 100 / total >= 90)
        printf("Grade       : A+\n");
    else if(score * 100 / total >= 80)
        printf("Grade       : A\n");
    else if(score * 100 / total >= 70)
        printf("Grade       : B\n");
    else if(score * 100 / total >= 60)
        printf("Grade       : C\n");
    else if(score * 100 / total >= 50)
        printf("Grade       : D\n");
    else
        printf("Grade       : F\n");

    printf("========================================\n");
}
void sampleexam()
{
    int a, b, c, score = 0;

    printf("\n");
    printf("============================================\n");
    printf("             ONLINE EXAMINATION\n");
    printf("============================================\n");
    printf("Purpose: Conducts a simple C programming\n");
    printf("multiple-choice examination.\n");
    printf("--------------------------------------------\n");
    
    printf("==============================================\n");
    printf("       C PROGRAMMING SAMPLE TEST SYSTEM\n");
    printf("==============================================\n");

    printf("\n1. Which language is this program written in?");
    printf("\n1. Java  2. C  3. Python");
    printf("\nAnswer: ");
    scanf("%d", &a);

    printf("\n2. Which function displays output?");
    printf("\n1. scanf  2. printf  3. gets");
    printf("\nAnswer: ");
    scanf("%d", &b);

    printf("\n3. Which symbol ends a statement?");
    printf("\n1. ;  2. :  3. ,");
    printf("\nAnswer: ");
    scanf("%d", &c);

    if(a == 2)
        score++;

    if(b == 2)
        score++;

    if(c == 1)
        score++;

    printf("\n=====================================\n");
    printf("             EXAM RESULT\n");
    printf("=====================================\n");
    printf("Your Score = %d/3\n", score);

    if(score == 3)
        printf("Excellent!\n");
    else if(score >= 2)
        printf("Good!\n");
    else
        printf("Need more practice.\n");

    printf("=====================================\n");
}
void hospital()
{
    char name[50], disease[50];
    float consultation, medicine;

    printf("\n");
    printf("============================================\n");
    printf("           HOSPITAL MANAGEMENT SYSTEM\n");
    printf("============================================\n");
    printf("Purpose: Calculates the patient's hospital\n");
    printf("bill using consultation and medicine fees.\n");
    printf("--------------------------------------------\n");

    getchar();

    printf("Enter patient name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter disease: ");
    fgets(disease, sizeof(disease), stdin);

    printf("Enter consultation fee: ");
    scanf("%f", &consultation);

    printf("Enter medicine charges: ");
    scanf("%f", &medicine);

    if(consultation < 0 || medicine < 0)
    {
        printf("\nInvalid charges!\n");
        return;
    }

    printf("\n------------- HOSPITAL BILL ----------\n");
    printf("Patient      : %s", name);
    printf("Disease      : %s", disease);
    printf("Consultation : Rs. %.2f\n", consultation);
    printf("Medicine     : Rs. %.2f\n", medicine);
    printf("Total Bill   : Rs. %.2f\n", consultation + medicine);
    printf("---------------------------------------\n");
}
void parking()
{
    int choice, hours;
    float rate;

    printf("\n");
    printf("============================================\n");
    printf("            PARKING MANAGEMENT SYSTEM\n");
    printf("============================================\n");
    printf("Purpose: Calculates parking charges based\n");
    printf("on vehicle type and parking duration.\n");
    printf("--------------------------------------------\n");

    printf("\n1. Bike  - Rs.10/hour");
    printf("\n2. Car   - Rs.30/hour");
    printf("\n3. Bus   - Rs.50/hour");

    printf("\n\nEnter vehicle type: ");
    scanf("%d", &choice);

    printf("Enter parking hours: ");
    scanf("%d", &hours);

    if(hours <= 0)
    {
        printf("\nInvalid parking hours!\n");
        return;
    }

    switch(choice)
    {
        case 1:
            rate = 10;
            break;

        case 2:
            rate = 30;
            break;

        case 3:
            rate = 50;
            break;

        default:
            printf("\nInvalid vehicle!\n");
            return;
    }

    printf("\n------------- PARKING ----------------\n");
    printf("Parking Hours = %d\n", hours);
    printf("Parking Fee   = Rs. %.2f\n", rate * hours);
    printf("---------------------------------------\n");
}
void water()
{
    char name[50];
    int previous, current, units;
    float bill;

    printf("\n");
    printf("============================================\n");
    printf("             WATER BILL SYSTEM\n");
    printf("============================================\n");
    printf("Purpose: Calculates the water bill based\n");
    printf("on the number of units consumed.\n");
    printf("--------------------------------------------\n");

    getchar();

    printf("Enter consumer name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter previous water reading: ");
    scanf("%d", &previous);

    printf("Enter current water reading: ");
    scanf("%d", &current);

    if(previous < 0 || current < 0 || current < previous)
    {
        printf("\nInvalid water readings!\n");
        return;
    }

    units = current - previous;

    if(units <= 100)
        bill = units * 2;
    else if(units <= 200)
        bill = 200 + (units - 100) * 3;
    else
        bill = 500 + (units - 200) * 5;

    printf("\n------------- WATER BILL -------------\n");
    printf("Consumer     : %s", name);
    printf("Units Used   : %d\n", units);
    printf("Water Bill   : Rs. %.2f\n", bill);
    printf("---------------------------------------\n");
}
void salary()
{
    char name[50];
    float basic, hra, da, deduction, net;

    printf("\n");
    printf("============================================\n");
    printf("             EMPLOYEE SALARY SYSTEM\n");
    printf("============================================\n");
    printf("Purpose: Calculates HRA, DA, deduction\n");
    printf("and final net salary.\n");
    printf("--------------------------------------------\n");

    getchar();

    printf("Enter employee name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter basic salary: ");
    scanf("%f", &basic);

    if(basic < 0)
    {
        printf("\nInvalid salary!\n");
        return;
    }

    hra = basic * 0.20;
    da = basic * 0.10;
    deduction = basic * 0.05;

    net = basic + hra + da - deduction;

    printf("\n------------- SALARY SLIP -------------\n");
    printf("Employee     : %s", name);
    printf("Basic Salary : Rs. %.2f\n", basic);
    printf("HRA          : Rs. %.2f\n", hra);
    printf("DA           : Rs. %.2f\n", da);
    printf("Deduction    : Rs. %.2f\n", deduction);
    printf("Net Salary   : Rs. %.2f\n", net);
    printf("----------------------------------------\n");
}
void restaurant()
{
    int choice, quantity;
    float price;

    printf("\n");
    printf("============================================\n");
    printf("            RESTAURANT ORDERING\n");
    printf("============================================\n");
    printf("Purpose: Calculates the total food bill\n");
    printf("based on food choice and quantity.\n");
    printf("--------------------------------------------\n");

    printf("\n1. Idly  - Rs.10");
    printf("\n2. Dosa  - Rs.40");
    printf("\n3. Poori - Rs.30");
    printf("\n4. Meals - Rs.80");

    printf("\n\nEnter food choice: ");
    scanf("%d", &choice);

    printf("Enter quantity: ");
    scanf("%d", &quantity);

    if(quantity <= 0)
    {
        printf("\nInvalid quantity!\n");
        return;
    }

    switch(choice)
    {
        case 1:
            price = 10;
            break;

        case 2:
            price = 40;
            break;

        case 3:
            price = 30;
            break;

        case 4:
            price = 80;
            break;

        default:
            printf("\nInvalid food choice!\n");
            return;
    }

    printf("\n------------- FOOD BILL --------------\n");
    printf("Quantity     : %d\n", quantity);
    printf("Total Bill   : Rs. %.2f\n", price * quantity);
    printf("---------------------------------------\n");
}

void feedback()
{
    char name[50], text[200];
    int rating;

    printf("\n============================================\n");
    printf("          FEEDBACK & RATING SYSTEM\n");
    printf("============================================\n");

    getchar();

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);

    printf("Give rating from 1 to 5: ");
    scanf("%d", &rating);

    getchar();

    printf("Enter feedback: ");
    fgets(text, sizeof(text), stdin);

    printf("\n------------- FEEDBACK ----------------\n");
    printf("Name   : %s", name);
    printf("Rating : %d/5\n", rating);
    printf("Review : %s", text);
}
void banner()
{
    printf("\n");
    printf("+----------------------------------------------------------+\n");
    printf("|                                                          |\n");
    printf("|                 WELCOME TO SMART LIFE                    |\n");
    printf("|                                                          |\n");
    printf("|             YOUR SIMPLE DIGITAL ASSISTANT                |\n");
    printf("|                                                          |\n");
    printf("+----------------------------------------------------------+\n");
    printf("\nStarting Smart Life...\n\n");
    printf("[##############################] 100%%\n");
    printf("\nSYSTEM READY\n");
    printf("\n+----------------------------------------------------------+\n");
}

int operation()
{
    int c;

    printf("\n+--------------------------------------------------------+\n");
    printf("|                 OPERATION COMPLETE                       |\n");
    printf("+----------------------------------------------------------+\n");
    printf("|                                                          |\n");
    printf("|  Operation completed successfully.                       |\n");
    printf("|                                                          |\n");
    printf("|  1. Return to Main Menu                                  |\n");
    printf("|  0. Exit                                                 |\n");
    printf("|                                                          |\n");
    printf("+----------------------------------------------------------+\n");
    printf("Enter choice: ");
    scanf("%d", &c);

    if(c == 0)
    {
        printf("\nThank you for using SMART LIFE!\n");
        return 0;
    }

    return 1;
}

void dashboard()
{
    printf("\n+--------------------------------------------------------+\n");
    printf("|                  SMART LIFE SYSTEM                       |\n");
    printf("|                    DASHBOARD                             |\n");
    printf("+----------------------------------------------------------+\n");
    printf("|                                                          |\n");
    printf("|                STUDENT                                   |\n");
    printf("|  1. Attendance       2. Mark Analysis                    |\n");
    printf("|  3. Library          4. Main Examination                 |\n");
    printf("|                                                          |\n");
    printf("|            FINANCE & BILLS                               |\n");
    printf("|  5. Electricity      6. Water                            |\n");
    printf("|  7. Salary           8. Expenses                         |\n");
    printf("|                                                          |\n");
    printf("|             SERVICES                                     |\n");
    printf("|  9. Railway         10. Hospital                         |\n");
    printf("| 11. Medical         12. Parking                          |\n");
    printf("|                                                          |\n");
    printf("|               OTHER                                      |\n");
    printf("| 13. ATM              14. Supermarket                     |\n");
    printf("| 15. Restaurant       16. Sample Examination              |\n");
    printf("|                                                          |\n");
    printf("|  0. Exit                                                 |\n");
    printf("+----------------------------------------------------------+\n");
}

void about()
{
    printf("\n==================================================\n");
    printf("              ABOUT THE PROJECT\n");
    printf("==================================================\n");
    printf("\nProject : SMART LIFE SYSTEM\n");
    printf("Language: C\n");
    printf("Type    : Multi-Purpose Application\n");
    printf("\nModules : 16 Applications\n");
    printf("Purpose : Provides simple everyday utilities\n");
    printf("          using C programming concepts.\n");
    printf("\n==================================================\n");
    printf("              PROJECT INFORMATION\n");
    printf("==================================================\n");
    printf("\n       SMART LIFE SYSTEM\n");
    printf("\nDeveloped using : C Programming\n");
    printf("Concepts used   : Functions\n");
    printf("                  if-else\n");
    printf("                  switch\n");
    printf("                  loops\n");
    printf("                  arrays\n");
    printf("                  input/output\n");
    printf("\n==================================================\n");
}

void menu()
{
    printf("\n==================================================\n");
    printf("              SMART LIFE SYSTEM\n");
    printf("==================================================\n");
    printf("\n  STUDENT\n");
    printf("  1. Attendance\n");
    printf("  2. Mark Analysis\n");
    printf("  3. Library\n");
    printf("\n  FINANCE & BILLS\n");
    printf("  4. Electricity Bill\n");
    printf("  5. Water Bill\n");
    printf("  6. Salary\n");
    printf("  7. Expense Tracker\n");
    printf("\n  SERVICES\n");
    printf("  8. Railway Reservation\n");
    printf("  9. Hospital\n");
    printf(" 10. Medical Store\n");
    printf(" 11. Parking\n");
    printf("\n  OTHER\n");
    printf(" 12. ATM Banking\n");
    printf(" 13. Supermarket\n");
    printf(" 14. Restaurant\n");
    printf(" 15. Online Main Examination\n");
    printf(" 16. Online Sample Examination\n");
    printf(" 17. About Smart Life\n");
    printf(" 18. Feedback\n");
    printf("  0. Exit\n");
    printf("\n==================================================\n");
}

int main()
{
    int choice, start, again = 1,y;

    banner();
    printf("\nPress 1 to continue: ");
    scanf("%d", &start);

    if(start != 1)
    {
        printf("\nProgram closed.\n");
        return 0;
    }
    printf("If you want to remind the menu again(1-yes,0-no):");
    scanf("%d",&y);

    dashboard();
if(y==1)
{
    do
    {
        menu();
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                attendance();
                again = operation();
                break;

            case 2:
                marks();
                again = operation();
                break;

            case 3:
                library();
                again = operation();
                break;

            case 4:
                electricity();
                again = operation();
                break;

            case 5:
                water();
                again = operation();
                break;

            case 6:
                salary();
                again = operation();
                break;

            case 7:
                expense();
                again = operation();
                break;

            case 8:
                railway();
                again = operation();
                break;

            case 9:
                hospital();
                again = operation();
                break;

            case 10:
                medical();
                again = operation();
                break;

            case 11:
                parking();
                again = operation();
                break;

            case 12:
                atm();
                again = operation();
                break;

            case 13:
                supermarket();
                again = operation();
                break;

            case 14:
                restaurant();
                again = operation();
                break;

            case 15:
                mainexam();
                again = operation();
                break;

            case 16:
                sampleexam();
                again = operation();
                break;

            case 17:
                about();
                again = operation();
                break;
                
            case 18:
            	feedback();
            	again=operation();
            	break;                

            case 0:
                printf("\n");
                printf("##################################################\n");
                printf("#                                                #\n");
                printf("#       THANK YOU FOR USING SMART LIFE!          #\n");
                printf("#                                                #\n");
                printf("##################################################\n");
                again = 0;
                break;

            default:
                printf("\n*** Invalid choice! Please try again. ***\n");
        }
    }while(choice!=0);}
else
{
	menu();
	do
    {

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                attendance();
                break;

            case 2:
                marks();
                break;

            case 3:
                library();
                break;

            case 4:
                electricity();
                break;

            case 5:
                water();
                break;

            case 6:
                salary();
                break;

            case 7:
                expense();
                break;

            case 8:
                railway();
                break;

            case 9:
                hospital();
                break;

            case 10:
                medical();
                break;

            case 11:
                parking();
                break;

            case 12:
                atm();
                break;

            case 13:
                supermarket();
                break;

            case 14:
                restaurant();
                break;

            case 15:
                mainexam();
                break;

            case 16:
                sampleexam();
                break;

            case 17:
                about();
                break;
                
            case 18:
            	feedback();
            	break;

            case 0:
                printf("\n");
                printf("##################################################\n");
                printf("#                                                #\n");
                printf("#       THANK YOU FOR USING SMART LIFE!          #\n");
                printf("#                                                #\n");
                printf("##################################################\n");
                break;
                
            default:
                printf("\n*** Invalid choice! Please try again. ***\n");
        }
    }while(choice!=0);
}
    return 0;
}
