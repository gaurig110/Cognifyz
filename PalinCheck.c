#include <stdio.h>
#include <string.h>
#include <ctype.h> 
//program to check if input string is palindrome or not(Task 6)
int main() 
{
    char str[1000],cl,cr;
    int left, right;
    int f = 1;
    printf("---Welcome To PalinCheck---\nEnter a string: ");
    if (!fgets(str, sizeof(str), stdin)) 
    {
        printf("Error reading input.\n");
        return 1;
    }
    size_t len = strlen(str);

    if (len > 0 && str[len-1] == '\n') 
    {
        str[len-1] = '\0';
        len--;
    }

    left = 0;
    right = (int)len - 1;

    while (left < right) 
    {
        cl = tolower(str[left]);
        cr = tolower(str[right]);
        if (cl != cr) 
        {
            f = 0;
            break;
        }
        left++;
        right--;
    }

    if (f) 
    {
        printf("%s is a palindrome.\n", str);
    } 
    else 
    {
        printf("%s is not a palindrome.\n", str);
    }

    return 0;
}
