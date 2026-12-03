/*  11/28/2026 - This is my first lesson in C with no prior experience. 
I followed this youtube video. https://www.youtube.com/watch?v=xND0t1pr3KY  */



//The statement below is a preprocessor directive. (We are telling the compiler to include the standard input/output library) ↑ ↓
#include <stdio.h>
#include <stdbool.h>

// Everything between "int main" and return 0;" is considered our program. But it does nothing :)


//This is the main function aka the entry point of our program (without it the program will not function)
int main(){


    // ↓ "Printf" prints or displays any text/code. "\n" starts a new line (like pressing enter in word).
    printf("I Like Pizza!\n");
    printf("Its really good.\n");

    //____________________________________________________________________________________________________________________________________

    /*Variable = A reusable container for a value like in algebra 
    but can store more than just numbers*/

    //"int" (integer) is a variable. Stores whole numbers only, no decimals. (4 bytes)
    int age = 25;
    int year = 2026;
    int quantity = 3;

    /*printing integers = To print the integer variable we use "%" and "d (which means decimal)"
    then we put a comma and write the variable name "age."*/
    printf("You are %d years old.\n", age);
    printf("The year is %d.\n", year);
    printf("You have ordered %d items.\n", quantity);

    //____________________________________________________________________________________________________________________________________

    //"float" or floating point number = single-precision decimal number (4 bytes)
    float gpa = 4.57555555;
    float price = 9.99;
    float temperature = 75.25;

    /*printing floats = To print the float variable we use "%" and "f (which means floating point number)"
    then we put a comma and write the variable name "gpa." We can adjust the number of decimal points shown by
    putting ".1 or any number of digits" between the % and f, so for example %.2f*/
    printf("Your gpa is %f.\n", gpa); //default is always 6
    printf("Your gpa is %.2f.\n", gpa);
    printf("The price is $%.2f.\n", price);
    printf("The temperature is %.2f°F.\n", temperature);
    
    //____________________________________________________________________________________________________________________________________

    //"double" = Used for numbers that require high precision (double-precision decimal number) (8 bytes)
    double pi = 3.14159265358979;
    double e = 2.71828182845904;

    /*printing doubles = To print doubles we use "%" and "lf" which stands for long float*/
    printf("The value of pi is %.15lf\n", pi);
    printf("The value of e is %.15lf\n", e);

    //____________________________________________________________________________________________________________________________________

    //"char" = single character. We use single quotes for this one. (1 byte)
    char grade_1 = 'A';
    char grade_2 = 'B';
    char symbol = '@';

    /*printing characters = To print characters we use "%" and "c" which stands for character*/
    printf("Your grade is %c.\n", grade_1);
    printf("Your grade is %c.\n", grade_2);
    printf("They use the %c symbol for email addresses.\n", symbol);

    //____________________________________________________________________________________________________________________________________

    //"char[]" = array of characters (size varies). In other languages we'd use strings. In C we dont have that so we use an array of characters.
    char name[] = "Mary";
    char food[] = "Sushi";
    char email[] = "example@email.com";

    /*printing array of characters = To print array of characters we use "%" and "s" which stands for string*/
    printf("Hi %s!\n", name);
    printf("My favorite food is %s.\n", food);
    printf("My email is %s.\n", email);

    //____________________________________________________________________________________________________________________________________

    //"bool" = true or false (1 byte, requires <stdbool.h> at the top).
    bool OnlineStatus = 1; //1=true || 0=False
    bool StudentStatus = 0;

    /*printing bool (boolean)= To print bool we use "%" and "s" which stands for string*/
    printf("%d user online.\n", OnlineStatus);  //We tend not to display them directly with print.


    /*We would be more likely to see it in an "if statement"*/
    if(OnlineStatus){
        printf("You are ONLINE.\n");
    }
    else{
        printf("You are Offline.\n");
    }

if(StudentStatus){
    printf("You are a Student.\n");
    }
    else{
    printf("You are not a Student.\n");
    }

    //____________________________________________________________________________________________________________________________________

    // ↓ "return 0;" serves as an exit code. "0" indicates that the program ran successfully. A non-zero value will indicate an error. The ";" at the end is like a period at the end of a sentence in English.
    return 0;
}
