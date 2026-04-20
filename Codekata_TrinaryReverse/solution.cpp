#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int solution(int n) {

    int trinary = 0;
    int answer = 0;

    while (n >= 1)
    {
        trinary = trinary * 10 + n % 3;
        n /= 3;
    }

    int multiplier = 1;
    for (int i = 0; trinary>= 1; ++i)
    {
        answer = answer + multiplier * (trinary % 10);
        trinary /= 10;
        multiplier *= 3;
    }

    return answer;
}
