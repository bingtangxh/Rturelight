#include <stdio.h>
#include <stdlib.h>
#include <Windows.h>
#include <stdbool.h>
#include <stdint.h>
#include <time.h>
#include <conio.h>

#define PRINTEACHRESULTS 1

extern LARGE_INTEGER frequency;
extern double intengerAdditionTest(unsigned int);
extern double intengerSubtractionTest(unsigned int);
extern double intengerMultiplicationTest(unsigned int);
extern double uIntengerDivisionTest(unsigned int);
extern double uInt64DivisionTest(unsigned int);
extern double intengerDivisionTest(unsigned int);
extern double int64DivisionTest(unsigned int);
extern double GetElapsedSeconds(LARGE_INTEGER,LARGE_INTEGER);
extern void bubbleSort(double*,const size_t,bool);