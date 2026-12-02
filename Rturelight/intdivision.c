#include "Rturelight.h"
#define DIVTESTGROUPS (4)
#define DIVTESTTIMES (1919114514)

double uIntengerDivisionTest(unsigned int threads) {
    double dResults[DIVTESTGROUPS]={ 0.0 };
#if PRINTEACHRESULTS==0
    for(int i=0; i<DIVTESTGROUPS; i++) {
        putchar('.');
    }
#endif
    for(int i=0; i<DIVTESTGROUPS; i++) {
        unsigned int uDivStep=rand()%100+1;
        unsigned int uDivStart=UINT_MAX;
        volatile unsigned int uDivEnd=uDivStart;
        LARGE_INTEGER liStartCounter,liEndCounter;
        QueryPerformanceCounter(&liStartCounter);
        for(uint64_t i=0; i<DIVTESTTIMES; i++) {
            uDivEnd^=uDivEnd/uDivStep;
        }
        QueryPerformanceCounter(&liEndCounter);
        double dResult=GetElapsedSeconds(liStartCounter,liEndCounter);
#if PRINTEACHRESULTS
        printf("[%d/%d] This time division test resulted in %x and has used %lf seconds.\n",i+1,DIVTESTGROUPS,uDivEnd&UINT_MAX,dResult);
#else
        printf("\b \b");
#endif
        dResults[i]=dResult;
    }
#if PRINTEACHRESULTS
    puts("Multiple times test has benn finished. Sorting.");
#endif
    bubbleSort(dResults,DIVTESTGROUPS,1);
    return DIVTESTGROUPS%2==1 ? dResults[DIVTESTGROUPS/2] : (dResults[DIVTESTGROUPS/2-1]+dResults[DIVTESTGROUPS/2])/2;
}

double uInt64DivisionTest(unsigned int threads) {
    double dResults[DIVTESTGROUPS]={ 0.0 };
#if PRINTEACHRESULTS==0
    for(int i=0; i<DIVTESTGROUPS; i++) {
        putchar('.');
    }
#endif
    for(int i=0; i<DIVTESTGROUPS; i++) {
        unsigned long long uDivStep=rand()%100+1;
        unsigned long long uDivStart=UINT_MAX;
        volatile unsigned long long uDivEnd=uDivStart;
        LARGE_INTEGER liStartCounter,liEndCounter;
        QueryPerformanceCounter(&liStartCounter);
        for(uint64_t i=0; i<DIVTESTTIMES; i++) {
            uDivEnd^=uDivEnd/uDivStep;
        }
        QueryPerformanceCounter(&liEndCounter);
        double dResult=GetElapsedSeconds(liStartCounter,liEndCounter);
#if PRINTEACHRESULTS
        printf("[%d/%d] This time division test resulted in %llx and has used %lf seconds.\n",i+1,DIVTESTGROUPS,uDivEnd,dResult);
#else
        printf("\b \b");
#endif
        dResults[i]=dResult;
    }
#if PRINTEACHRESULTS
    puts("Multiple times test has benn finished. Sorting.");
#endif
    bubbleSort(dResults,DIVTESTGROUPS,1);
    return DIVTESTGROUPS%2==1 ? dResults[DIVTESTGROUPS/2] : (dResults[DIVTESTGROUPS/2-1]+dResults[DIVTESTGROUPS/2])/2;
}

double intengerDivisionTest(unsigned int threads) {
    double dResults[DIVTESTGROUPS]={ 0.0 };
#if PRINTEACHRESULTS==0
    for(int i=0; i<DIVTESTGROUPS; i++) {
        putchar('.');
    }
#endif
    for(int i=0; i<DIVTESTGROUPS; i++) {
        int uDivStep=rand()%100+1;
        int uDivStart=UINT_MAX;
        volatile int uDivEnd=uDivStart;
        LARGE_INTEGER liStartCounter,liEndCounter;
        QueryPerformanceCounter(&liStartCounter);
        for(uint64_t i=0; i<DIVTESTTIMES; i++) {
            uDivEnd^=uDivEnd/uDivStep;
        }
        QueryPerformanceCounter(&liEndCounter);
        double dResult=GetElapsedSeconds(liStartCounter,liEndCounter);
#if PRINTEACHRESULTS
        printf("[%d/%d] This time division test resulted in %x and has used %lf seconds.\n",i+1,DIVTESTGROUPS,uDivEnd&UINT_MAX,dResult);
#else
        printf("\b \b");
#endif
        dResults[i]=dResult;
    }
#if PRINTEACHRESULTS
    puts("Multiple times test has benn finished. Sorting.");
#endif
    bubbleSort(dResults,DIVTESTGROUPS,1);
    return DIVTESTGROUPS%2==1 ? dResults[DIVTESTGROUPS/2] : (dResults[DIVTESTGROUPS/2-1]+dResults[DIVTESTGROUPS/2])/2;
}

double int64DivisionTest(unsigned int threads) {
    double dResults[DIVTESTGROUPS]={ 0.0 };
#if PRINTEACHRESULTS==0
    for(int i=0; i<DIVTESTGROUPS; i++) {
        putchar('.');
    }
#endif
    for(int i=0; i<DIVTESTGROUPS; i++) {
        long long uDivStep=rand()%100+1;
        long long uDivStart=UINT_MAX;
        volatile long long uDivEnd=uDivStart;
        LARGE_INTEGER liStartCounter,liEndCounter;
        QueryPerformanceCounter(&liStartCounter);
        for(uint64_t i=0; i<DIVTESTTIMES; i++) {
            uDivEnd^=uDivEnd/uDivStep;
        }
        QueryPerformanceCounter(&liEndCounter);
        double dResult=GetElapsedSeconds(liStartCounter,liEndCounter);
#if PRINTEACHRESULTS
        printf("[%d/%d] This time division test resulted in %llx and has used %lf seconds.\n",i+1,DIVTESTGROUPS,uDivEnd,dResult);
#else
        printf("\b \b");
#endif
        dResults[i]=dResult;
    }
#if PRINTEACHRESULTS
    puts("Multiple times test has benn finished. Sorting.");
#endif
    bubbleSort(dResults,DIVTESTGROUPS,1);
    return DIVTESTGROUPS%2==1 ? dResults[DIVTESTGROUPS/2] : (dResults[DIVTESTGROUPS/2-1]+dResults[DIVTESTGROUPS/2])/2;
}
