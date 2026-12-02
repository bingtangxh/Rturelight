#include "Rturelight.h"
#define ADDTESTGROUPS (5)
#define ADDTESTTIMES (1919114514)
#define SUBTESTGROUPS (5)
#define SUBTESTTIMES (1919114514)
#define MULTESTGROUPS (5)
#define MULTESTTIMES (1919114514)
// these times count can't be greater than INT_MAX

double intengerAdditionTest(unsigned int threads) {
    double dResults[ADDTESTGROUPS]={ 0.0 };
#if PRINTEACHRESULTS==0
    for(int i=0; i<ADDTESTGROUPS; i++) {
        putchar('.');
    }
#endif
    for(int i=0; i<ADDTESTGROUPS; i++) {
        unsigned int uAddStep=rand();
        unsigned int uAddStart=0;
        unsigned int uAddEnd[8];
        memset(uAddEnd,0,sizeof(uAddEnd));
        // 经过测试，如果通过用户输入的方式将 uAddStep 变为 0 ，不会导致测试结果变为 0.0 秒
        // 所以 uAddStep=rand() 这样取值就可以了
        LARGE_INTEGER liStartCounter,liEndCounter;
        QueryPerformanceCounter(&liStartCounter);
        switch(threads)
        {
        case 1:
            for(uint64_t i=0; i<ADDTESTTIMES/threads; i++) {
                uAddEnd[0]+=uAddStep;
            }
            break;
        case 2:
            for(uint64_t i=0; i<ADDTESTTIMES/threads; i++) {
                uAddEnd[0]+=uAddStep;
                uAddEnd[1]+=uAddStep;
            }
            break;
        case 3:
            for(uint64_t i=0; i<ADDTESTTIMES/threads; i++) {
                uAddEnd[0]+=uAddStep;
                uAddEnd[1]+=uAddStep;
                uAddEnd[2]+=uAddStep;
            }
            break;
        case 4:
            for(uint64_t i=0; i<ADDTESTTIMES/threads; i++) {
                uAddEnd[0]+=uAddStep;
                uAddEnd[1]+=uAddStep;
                uAddEnd[2]+=uAddStep;
                uAddEnd[3]+=uAddStep;
            }
            break;
        case 5:
            for(uint64_t i=0; i<ADDTESTTIMES/threads; i++) {
                uAddEnd[0]+=uAddStep;
                uAddEnd[1]+=uAddStep;
                uAddEnd[2]+=uAddStep;
                uAddEnd[3]+=uAddStep;
                uAddEnd[4]+=uAddStep;
            }
            break;
        case 6:
            for(uint64_t i=0; i<ADDTESTTIMES/threads; i++) {
                uAddEnd[0]+=uAddStep;
                uAddEnd[1]+=uAddStep;
                uAddEnd[2]+=uAddStep;
                uAddEnd[3]+=uAddStep;
                uAddEnd[4]+=uAddStep;
                uAddEnd[5]+=uAddStep;
            }
            break;
        case 7:
            for(uint64_t i=0; i<ADDTESTTIMES/threads; i++) {
                uAddEnd[0]+=uAddStep;
                uAddEnd[1]+=uAddStep;
                uAddEnd[2]+=uAddStep;
                uAddEnd[3]+=uAddStep;
                uAddEnd[4]+=uAddStep;
                uAddEnd[5]+=uAddStep;
                uAddEnd[6]+=uAddStep;
            }
            break;
        case 8:
            for(uint64_t i=0; i<ADDTESTTIMES/threads; i++) {
                uAddEnd[0]+=uAddStep;
                uAddEnd[1]+=uAddStep;
                uAddEnd[2]+=uAddStep;
                uAddEnd[3]+=uAddStep;
                uAddEnd[4]+=uAddStep;
                uAddEnd[5]+=uAddStep;
                uAddEnd[6]+=uAddStep;
                uAddEnd[7]+=uAddStep;
            }
            break;
        default:
            puts("Threads parameter is invalid");
            return 0.0;
        }
        QueryPerformanceCounter(&liEndCounter);
        double dResult=GetElapsedSeconds(liStartCounter,liEndCounter);
#if PRINTEACHRESULTS
        printf("[%d/%d] This time addition test repeated %llu times with %u processes and has used %lf seconds.\n",i+1,ADDTESTGROUPS,(uint64_t)ADDTESTTIMES,threads,dResult);
#else
        printf("\b \b");
#endif
        fprintf(stderr,"%x %x %x %x %x %x %x %x\n",uAddEnd[0],uAddEnd[1],uAddEnd[2],uAddEnd[3],uAddEnd[4],uAddEnd[5],uAddEnd[6],uAddEnd[7]); // Print the result to stderr
        dResults[i]=dResult;
    }
#if PRINTEACHRESULTS
    puts("Multiple times test has benn finished. Sorting.");
#endif
    bubbleSort(dResults,ADDTESTGROUPS,1);
    return ADDTESTGROUPS%2==1 ? dResults[ADDTESTGROUPS/2] : (dResults[ADDTESTGROUPS/2-1]+dResults[ADDTESTGROUPS/2])/2;
}

double intengerSubtractionTest(unsigned int threads) {
    double dResults[SUBTESTGROUPS]={ 0.0 };
#if PRINTEACHRESULTS==0
    for(int i=0; i<SUBTESTGROUPS; i++) {
        putchar('.');
    }
#endif
    for(int i=0; i<SUBTESTGROUPS; i++) {
        unsigned int uSubStep=rand();
        unsigned int uSubStart=0;
        unsigned int uSubEnd[8];
        memset(uSubEnd,0,sizeof(uSubEnd));
        LARGE_INTEGER liStartCounter,liEndCounter;
        QueryPerformanceCounter(&liStartCounter);
        switch(threads)
        {
        case 1:
            for(uint64_t i=0; i<SUBTESTTIMES/threads; i++) {
                uSubEnd[0]-=uSubStep;
            }
            break;
        case 2:
            for(uint64_t i=0; i<SUBTESTTIMES/threads; i++) {
                uSubEnd[0]-=uSubStep;
                uSubEnd[1]-=uSubStep;
            }
            break;
        case 3:
            for(uint64_t i=0; i<SUBTESTTIMES/threads; i++) {
                uSubEnd[0]-=uSubStep;
                uSubEnd[1]-=uSubStep;
                uSubEnd[2]-=uSubStep;
            }
            break;
        case 4:
            for(uint64_t i=0; i<SUBTESTTIMES/threads; i++) {
                uSubEnd[0]-=uSubStep;
                uSubEnd[1]-=uSubStep;
                uSubEnd[2]-=uSubStep;
                uSubEnd[3]-=uSubStep;
            }
            break;
        case 5:
            for(uint64_t i=0; i<SUBTESTTIMES/threads; i++) {
                uSubEnd[0]-=uSubStep;
                uSubEnd[1]-=uSubStep;
                uSubEnd[2]-=uSubStep;
                uSubEnd[3]-=uSubStep;
                uSubEnd[4]-=uSubStep;
            }
            break;
        case 6:
            for(uint64_t i=0; i<SUBTESTTIMES/threads; i++) {
                uSubEnd[0]-=uSubStep;
                uSubEnd[1]-=uSubStep;
                uSubEnd[2]-=uSubStep;
                uSubEnd[3]-=uSubStep;
                uSubEnd[4]-=uSubStep;
                uSubEnd[5]-=uSubStep;
            }
            break;
        case 7:
            for(uint64_t i=0; i<SUBTESTTIMES/threads; i++) {
                uSubEnd[0]-=uSubStep;
                uSubEnd[1]-=uSubStep;
                uSubEnd[2]-=uSubStep;
                uSubEnd[3]-=uSubStep;
                uSubEnd[4]-=uSubStep;
                uSubEnd[5]-=uSubStep;
                uSubEnd[6]-=uSubStep;
            }
            break;
        case 8:
            for(uint64_t i=0; i<SUBTESTTIMES/threads; i++) {
                uSubEnd[0]-=uSubStep;
                uSubEnd[1]-=uSubStep;
                uSubEnd[2]-=uSubStep;
                uSubEnd[3]-=uSubStep;
                uSubEnd[4]-=uSubStep;
                uSubEnd[5]-=uSubStep;
                uSubEnd[6]-=uSubStep;
                uSubEnd[7]-=uSubStep;
            }
            break;
        default:
            puts("Threads parameter is invalid");
            return 0.0;
        }
        QueryPerformanceCounter(&liEndCounter);
        double dResult=GetElapsedSeconds(liStartCounter,liEndCounter);
#if PRINTEACHRESULTS
        printf("[%d/%d] This time subtraction test repeated %llu times with %u processes and has used %lf seconds.\n",i+1,SUBTESTGROUPS,(uint64_t)SUBTESTTIMES,threads,dResult);
#else
        printf("\b \b");
#endif
        fprintf(stderr,"%x %x %x %x %x %x %x %x\n",uSubEnd[0],uSubEnd[1],uSubEnd[2],uSubEnd[3],uSubEnd[4],uSubEnd[5],uSubEnd[6],uSubEnd[7]); // Print the result to stderr
        dResults[i]=dResult;
    }
#if PRINTEACHRESULTS
    puts("Multiple times test has benn finished. Sorting.");
#endif
    bubbleSort(dResults,SUBTESTGROUPS,1);
    return SUBTESTGROUPS%2==1 ? dResults[SUBTESTGROUPS/2] : (dResults[SUBTESTGROUPS/2-1]+dResults[SUBTESTGROUPS/2])/2;
}

double intengerMultiplicationTest(unsigned int threads) {
    double dResults[MULTESTGROUPS]={ 0.0 };
#if PRINTEACHRESULTS==0
    for(int i=0; i<MULTESTGROUPS; i++) {
        putchar('.');
    }
#endif
    for(int i=0; i<MULTESTGROUPS; i++) {
        unsigned int uMulStep=rand()%100+1;
        unsigned int uMulStart=1;
        unsigned int uMulEnd[8];
        memset(uMulEnd,1,sizeof(uMulEnd));
        LARGE_INTEGER liStartCounter,liEndCounter;
        QueryPerformanceCounter(&liStartCounter);
        switch(threads)
        {
        case 1:
            for(uint64_t i=0; i<MULTESTTIMES/threads; i++) {
                uMulEnd[0]*=uMulStep;
            }
            break;
        case 2:
            for(uint64_t i=0; i<MULTESTTIMES/threads; i++) {
                uMulEnd[0]*=uMulStep;
                uMulEnd[1]*=uMulStep;
            }
            break;
        case 3:
            for(uint64_t i=0; i<MULTESTTIMES/threads; i++) {
                uMulEnd[0]*=uMulStep;
                uMulEnd[1]*=uMulStep;
                uMulEnd[2]*=uMulStep;
            }
            break;
        case 4:
            for(uint64_t i=0; i<MULTESTTIMES/threads; i++) {
                uMulEnd[0]*=uMulStep;
                uMulEnd[1]*=uMulStep;
                uMulEnd[2]*=uMulStep;
                uMulEnd[3]*=uMulStep;
            }
            break;
        case 5:
            for(uint64_t i=0; i<MULTESTTIMES/threads; i++) {
                uMulEnd[0]*=uMulStep;
                uMulEnd[1]*=uMulStep;
                uMulEnd[2]*=uMulStep;
                uMulEnd[3]*=uMulStep;
                uMulEnd[4]*=uMulStep;
            }
            break;
        case 6:
            for(uint64_t i=0; i<MULTESTTIMES/threads; i++) {
                uMulEnd[0]*=uMulStep;
                uMulEnd[1]*=uMulStep;
                uMulEnd[2]*=uMulStep;
                uMulEnd[3]*=uMulStep;
                uMulEnd[4]*=uMulStep;
                uMulEnd[5]*=uMulStep;
            }
            break;
        case 7:
            for(uint64_t i=0; i<MULTESTTIMES/threads; i++) {
                uMulEnd[0]*=uMulStep;
                uMulEnd[1]*=uMulStep;
                uMulEnd[2]*=uMulStep;
                uMulEnd[3]*=uMulStep;
                uMulEnd[4]*=uMulStep;
                uMulEnd[5]*=uMulStep;
                uMulEnd[6]*=uMulStep;
            }
            break;
        case 8:
            for(uint64_t i=0; i<MULTESTTIMES/threads; i++) {
                uMulEnd[0]*=uMulStep;
                uMulEnd[1]*=uMulStep;
                uMulEnd[2]*=uMulStep;
                uMulEnd[3]*=uMulStep;
                uMulEnd[4]*=uMulStep;
                uMulEnd[5]*=uMulStep;
                uMulEnd[6]*=uMulStep;
                uMulEnd[7]*=uMulStep;
            }
            break;
        default:
            puts("Threads parameter is invalid");
            return 0.0;
        }
        QueryPerformanceCounter(&liEndCounter);
        double dResult=GetElapsedSeconds(liStartCounter,liEndCounter);
#if PRINTEACHRESULTS        
        printf("[%d/%d] This time multiplication test repeated %llu times with %u processes and has used %lf seconds.\n",i+1,MULTESTGROUPS,(uint64_t)MULTESTTIMES,threads,dResult);
#else
        printf("\b \b");
#endif
        fprintf(stderr,"%x %x %x %x %x %x %x %x\n",uMulEnd[0],uMulEnd[1],uMulEnd[2],uMulEnd[3],uMulEnd[4],uMulEnd[5],uMulEnd[6],uMulEnd[7]); // Print the result to stderr
        dResults[i]=dResult;
    }
#if PRINTEACHRESULTS
    puts("Multiple times test has benn finished. Sorting.");
#endif
    bubbleSort(dResults,MULTESTGROUPS,1);
    return MULTESTGROUPS%2==1 ? dResults[MULTESTGROUPS/2] : (dResults[MULTESTGROUPS/2-1]+dResults[MULTESTGROUPS/2])/2;
}
