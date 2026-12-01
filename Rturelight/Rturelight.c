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
    double dAdditionResult=intengerAdditionTest();
    printf("The median of intenger addition test is %.2lf seconds!\n",dAdditionResult);
    _getch();
    return 0;
}

