#include <stdio.h>
#include <string.h>
#include <math.h>

typedef struct DX7 {
    long AWESOME_COEFFICIENT;
    char* HOW_AWESOME;
} synth;

int main(void)
{
    synth vis_synth = { .AWESOME_COEFFICIENT = 42, .HOW_AWESOME = "GENESIS LEVEL" };
    char *vis_upset = "ASM is for compilers. They're so good.";
    printf("AWESOME_COEFFICIENT: %ld\n", vis_synth.AWESOME_COEFFICIENT);
    printf("HOW_AWESOME: %s\n", vis_synth.HOW_AWESOME);
    printf("VIS_UPSET: %s\n", vis_upset);
    return 0;

}