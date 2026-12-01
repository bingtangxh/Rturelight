#include <stdio.h>
#include <stdlib.h>
#include <Windows.h>
#include <stdbool.h>
#include <stdint.h>
#include <time.h>
#include <conio.h>

extern LARGE_INTEGER frequency;
extern double intengerAdditionTest();
extern double GetElapsedSeconds(LARGE_INTEGER,LARGE_INTEGER);
extern void bubbleSort(double*,const size_t,bool);