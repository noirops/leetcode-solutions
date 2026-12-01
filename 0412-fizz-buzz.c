#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char **fizzBuzz(int n, int *returnSize) {
    *returnSize = 0;


    char **answer = malloc(n * sizeof *answer);

    for (int i = 1; i <= n; i++) {

        int index = i - 1;
        char buffer[32];
        const char *text;

        if (i % 3 == 0 && i % 5 == 0) {
            text = "FizzBuzz";

        } else if (i % 3 == 0) {
            text = "Fizz";
        } else if (i % 5 == 0) {

            text = "Buzz";
        } else {
            snprintf(buffer, sizeof buffer, "%d", i);
            text = buffer;
        }

        answer[index] = malloc(strlen(text) + 1);
        strcpy(answer[index], text);
    }

    *returnSize = n;
    return answer;
}
