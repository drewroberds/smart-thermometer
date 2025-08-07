#include "thermometer.h"

uint32_t computeTemp(uint16_t *tempArray, size_t length)
{
    size_t index = 0;
    uint16_t *arrayPtr = tempArray;
    uint32_t sum = 0;
    uint16_t temp = 0;

    for(int i = 0; i < TEMP_ARRAY_SIZE; i++) // this is to simulate the I2C filling the registers
    {
        temp = (rand() % (MAX_11BIT + 1)); // readings will be 11-bit
        temp %= MAX_TEMP;
        tempArray[i] = temp;
    }

    while(index < length) // average out the 100 readings
    {
        sum+=*arrayPtr;
        arrayPtr+=1;
        index+=1;
    }
    //printf("The current temp is: %u\n", (sum/TEMP_ARRAY_SIZE));
    return sum;  
}

bool checkThreshold(uint16_t threshold, uint32_t tempSum)
{

    return tempSum >= ((uint32_t)threshold * 100); // cast to a larger data type in case of overflow
}