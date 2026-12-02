#include "Rturelight.h"

const bool isARM=
#ifdef _M_ARM
1;
#else
0;
#endif

LARGE_INTEGER frequency;

double GetElapsedSeconds(LARGE_INTEGER start,LARGE_INTEGER end) { return (double)(end.QuadPart-start.QuadPart)/(double)frequency.QuadPart; }

void bubbleSort(double* array,const size_t length,bool isUpRequired) {
    size_t i,j;
    double temp;
    for(i=0; i<length-1; i++) {
        for(j=0; j<length-1-i; j++) {
            if((array[j]>array[j+1]&&isUpRequired)
                ||
                (array[j]<array[j+1]&&!isUpRequired)
                ) 
            // isUpRequired 为 1 时，排序结果为升序；isUpRequired 为 0 时，排序结果为降序。
            {
                temp=array[j];
                array[j]=array[j+1];
                array[j+1]=temp;
            }
        }
    }
}

int main()
{
    srand((unsigned int)time(NULL));
    QueryPerformanceFrequency(&frequency);
    double dAdditionResult1=intengerAdditionTest(1);
    double dAdditionResult8=intengerAdditionTest(8);
    printf("The median of intenger addition test is %.2lf seconds for 1 process and %.2lf for 8 seconds!\n\n",dAdditionResult1,dAdditionResult8);
    double dSubtractionResult1=intengerSubtractionTest(1);
    double dSubtractionResult8=intengerSubtractionTest(8);
    printf("The median of intenger subtraction test is %.2lf seconds for 1 process and %.2lf for 8 seconds!\n\n",dSubtractionResult1,dSubtractionResult8);
    double dMultiplicationResult1=intengerMultiplicationTest(1);
    double dMultiplicationResult8=intengerMultiplicationTest(8);
    printf("The median of intenger multiplication test is %.2lf seconds for 1 process and %.2lf for 8 seconds!\n\n",dMultiplicationResult1,dMultiplicationResult8);
    double dUIntDivisionResult=uIntengerDivisionTest(8);
    printf("The median of unsigned intenger division test is %.2lf seconds!\n\n",dUIntDivisionResult);
    double dUInt64DivisionResult=uInt64DivisionTest(8);
    printf("The median of unsigned 64-bit intenger division test is %.2lf seconds!\n\n",dUInt64DivisionResult);
    double dIntDivisionResult=intengerDivisionTest(8);
    printf("The median of intenger division test is %.2lf seconds!\n\n",dIntDivisionResult);
    double dInt64DivisionResult=int64DivisionTest(8);
    printf("The median of 64-bit intenger division test is %.2lf seconds!\n\n",dInt64DivisionResult);
    puts("All tests have been completed. Press any key to exit.");
    _getch();
    return 0;
}

