#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char *replaceWord(const char *str, const char *oldWord, const char *newWord)
{
    char *resultString;
    int i, count = 0;
    int newWordLength = strlen(newWord);
    int oldWordLength = strlen(oldWord);

    // Lets count the number of times old word occurs in the string
    for (i = 0; str[i] != '0'; i++)
    {
        if (strstr(&str[i], oldWord) == &str[i])
        {
            count++;

            // jump over this word
            i = i + oldWordLength - 1;
        }
    }

    // making a new string to fit in the replaced words
    resultString = (char *)malloc(i + count * (newWordLength - oldWordLength) + 1);

    i = 0;
    while (*str)
    {
        // compare the sunstring with result
        if (strstr(str, oldWord) == str)
        {
            strcpy(&resultString[i], newWord);
            i += newWordLength;
            str += oldWordLength;
        }
        else
        {
            resultString[i] = *str;
            i += 1;
            str += 1;
        }
    }
    resultString[i] = '\0';
    return resultString;
}
int main()
{
    FILE *ptr = NULL;
    FILE *ptr2 = NULL;
    ptr = fopen("bill.txt", "r");
    ptr2 = fopen("genbill.txt", "r");
    char str[200];
    fgets(str, 200, ptr);
    printf("The given bill template was %s\n", str);

    // call the replaceWord function and genrate newStr
    char *newStr = str;
   newStr = replaceWord(str,"{{item}}","Table fan");
   newStr = replaceWord(newStr,"{{outlet}}","Ram laxmi outlet");
   newStr = replaceWord(str,"{{name}}","Harry");
    printf("The actual bill genrated is %s\n", newStr);

    fprintf(ptr2, "%s", newStr);
    fclose(ptr);
    fclose(ptr2);

    return 0;
}
