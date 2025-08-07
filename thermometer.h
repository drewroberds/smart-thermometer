#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>

#define TEMP_ARRAY_SIZE 100
#define MAX_TEMP 140
#define MAX_11BIT 2048

uint16_t threshold = 0;
uint16_t curTemp = 0;
uint16_t tempArray[TEMP_ARRAY_SIZE];

uint32_t computeTemp(uint16_t *tempArray, size_t length);
bool checkThreshold(uint16_t threshold, uint32_t tempAvrg);