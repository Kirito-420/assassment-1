#include <stdio.h>
#include <string.h>

// Function to reverse a string
void reverseString(char str[])
 {
    int len = strlen(str);
    printf("Reversed String: ");
    for (int i = len - 1; i >= 0; i--)
     {
        printf("%c", str[i]);
    }
    printf("\n");
}

// Function to concatenate two strings
void concatenateString(char str[]) 
{
    char str2[100];
    printf("Enter another string to concatenate: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0'; // Remove newline
    strcat(str, str2);
    printf("Concatenated String: %s\n", str);
}

// Function to check palindrome
void checkPalindrome(char str[]) 
{
    int len = strlen(str);
    int isPalindrome = 1;
    for (int i = 0; i < len / 2; i++)
     {
        if (str[i] != str[len - i - 1]) 
        {
            isPalindrome = 0;
            break;
        }
    }
    if (isPalindrome)
        printf("The string is a Palindrome.\n");
    else
        printf("The string is NOT a Palindrome.\n");
}

// Function to copy a string
void copyString(char str[]) 
{
    char copy[100];
    strcpy(copy, str);
    printf("Copied String: %s\n", copy);
}

// Function to find length of string
void lengthString(char str[])
 {
    printf("Length of String: %lu\n", strlen(str));
}

// Function to find frequency of character
void frequencyChar(char str[]) 
{
    char ch;
    int count = 0;
    printf("Enter character to find frequency: ");
    scanf(" %c", &ch); // space before %c skips newline
    for (int i = 0; str[i] != '\0'; i++)
     {
        if (str[i] == ch)
            count++;
    }
    printf("Frequency of '%c' in string: %d\n", ch, count);
}

// Function to count vowels and consonants (without <ctype.h>)
void vowelsConsonants(char str[]) {

    int vowels = 0, consonants = 0;
    for (int i = 0; str[i] != '\0'; i++)
     {
        char ch = str[i];

        // Convert uppercase → lowercase manually
        if (ch >= 'A' && ch <= 'Z')
         {
            ch = ch + 32;
        }

        // Check alphabet
        if (ch >= 'a' && ch <= 'z')
        {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowels++;
            else
                consonants++;
        }
    }
    printf("Vowels: %d, Consonants: %d\n", vowels, consonants);
}

// Function to count spaces and digits (without <ctype.h>)
void spacesDigits(char str[])
 {
    int spaces = 0, digits = 0;
    for (int i = 0; str[i] != '\0'; i++)
     {
        if (str[i] == ' ' || str[i] == '\t' || str[i] == '\n')
            spaces++;
        else if (str[i] >= '0' && str[i] <= '9')
            digits++;
    }
    printf("Spaces: %d, Digits: %d\n", spaces, digits);
}

// Function to display menu
void displayMenu()
 {
    printf("\n========== STRING OPERATIONS MENU ==========\n");
    printf("1. Reverse a String\n");
    printf("2. Concatenation\n");
    printf("3. Palindrome Check\n");
    printf("4. Copy a String\n");
    printf("5. Length of String\n");
    printf("6. Frequency of Character\n");
    printf("7. Count Vowels and Consonants\n");
    printf("8. Count Spaces and Digits\n");
    printf("9. Exit\n");
    printf("===========================================\n");
    printf("Enter your choice: ");
}

int main()
 {
    char str[100];
    int choice, cont = 1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; // Remove newline

    while (cont)
     {
        displayMenu();
        scanf("%d", &choice);
        getchar(); // consume leftover newline

        switch (choice)
         {
            case 1: reverseString(str); break;
            case 2: concatenateString(str); break;
            case 3: checkPalindrome(str); break;
            case 4: copyString(str); break;
            case 5: lengthString(str); break;
            case 6: frequencyChar(str); break;
            case 7: vowelsConsonants(str); break;
            case 8: spacesDigits(str); break;
            case 9: printf("Exiting program. Thank you!\n"); return 0;
            default: printf("Invalid choice! Please select a valid option.\n");
        }

        printf("\nDo you want to continue? (1 = Yes / 0 = No): ");
        scanf("%d", &cont);
        getchar(); // clear newline
    }

    printf("Program terminated. Goodbye!\n");
    return 0;
}
