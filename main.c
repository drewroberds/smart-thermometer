#include "thermometer.c"

#define THRESHOLD 90

uint16_t tempArray[TEMP_ARRAY_SIZE];
bool thresholdCheck = false;

int main(int argc, char *argv[])
{
    while(1)
    {
        uint32_t temp = computeTemp(tempArray, TEMP_ARRAY_SIZE);
        thresholdCheck = checkThreshold(THRESHOLD, temp);
        if(thresholdCheck)
        {
            printf("%u°F is over the threshold.\n", (temp/100));
            continue;
        }
        //printf("%u°F is safely under the threshold.\n", (temp/100));
    }
    return 0;
}