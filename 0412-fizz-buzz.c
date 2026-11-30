/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char** fizzBuzz(int n, int* returnSize) {
    const int textSize=9;
    *returnSize=0;

    char **answer=malloc(n*sizeof(char*));
    if(answer==NULL)
    {
        return NULL;
    }
    for (int i = 1; i<=n; i++)
    {
        int index= i - 1;
        answer[index]= malloc(textSize);

        if (answer[index]==NULL)
        {
            for (int j = 0; j<index; j++)
            {
                free(answer[j]);
            }
            free(answer);
            return NULL;
        }
        if (i % 3 ==0 && i % 5==0)
        {
            snprintf(answer[index],textSize,"FizzBuzz");
        }
        else if (i % 3 ==0)
        {
            snprintf(answer[index],textSize,"Fizz");
        }
        else if (i % 5 ==0)
        {
            snprintf(answer[index],textSize,"Buzz");
        }
        else
        {
            snprintf(answer[index],textSize,"%d",i);
        }
    }
    *returnSize=n;
    return answer;
}
