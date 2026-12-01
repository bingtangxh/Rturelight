#include "Rturelight.h"
#define ADDTESTGROUPS (9)
#define ADDTESTTIMES (1919114514)
double intengerAdditionTest() {
    double dResults[ADDTESTGROUPS]={ 0.0 };
    for(int i=0; i<ADDTESTGROUPS; i++) {
        char sCompileTime[]=__TIME__;
        // unsigned int uAddStep=sCompileTime[strlen(sCompileTime)-1]-'0'+1;
        unsigned int uAddStep=rand();
        //unsigned int subValue=0;
        // printf("uAddStep == %u, Please type the sub value:",uAddStep);
        // scanf_s("%u",&subValue);
        // uAddStep-=subValue;
        unsigned int uAddStart=0;
        LARGE_INTEGER liStartCounter,liEndCounter;
        QueryPerformanceCounter(&liStartCounter);
        for(uint64_t i=0; i<ADDTESTTIMES; i++) {
            uAddStart+=uAddStep;
        }
        QueryPerformanceCounter(&liEndCounter);
        sizeof(short);
        double dResult=GetElapsedSeconds(liStartCounter,liEndCounter);
        printf("[%d/%d] This time addition test resulted in %x and has used %lf seconds.\n",i+1,ADDTESTGROUPS,uAddStart&UINT_MAX, dResult);
        dResults[i]=dResult;
    }
    puts("Multiple times test has benn finished. Sorting.");
    bubbleSort(dResults,ADDTESTGROUPS,1);
    return ADDTESTGROUPS%2==1 ? dResults[ADDTESTGROUPS/2] : (dResults[ADDTESTGROUPS/2-1]+dResults[ADDTESTGROUPS/2])/2;
}