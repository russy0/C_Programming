#include <float.h>
#include <stdio.h>
#include <limits.h>
#include <stdbool.h>

int main(int argc, char *argv[])
{
    //기본 자료향 : 정수형, 실수형, 문자형
    //1. 정수형 : short, int(기본), long, long long
    printf("short:     %d, %d\n",(int)sizeof(short), (int)sizeof(unsigned short));
    printf("int:       %d, %d\n",(int)sizeof(int), (int)sizeof(unsigned int));
    printf("long:      %d, %d\n",(int)sizeof(long), (int)sizeof(unsigned long));
    printf("long long: %d, %d\n",(int)sizeof(long long), (int)sizeof(unsigned long long));

    //값의 범위
    printf("short: %d ~ %d\n",SHRT_MIN,SHRT_MAX);
    printf("unsigned short: %d ~ %d\n",0,USHRT_MAX);

    printf("int: %d ~ %d\n",INT_MIN,INT_MAX);
    printf("unsigned int: %d ~ %u\n",0,UINT_MAX);

    printf("long: %ld ~ %ld\n",LONG_MIN,LONG_MAX);
    printf("unsigned long: %d ~ %lu\n",0,ULONG_MAX);

    printf("long long: %lld ~ %lld\n",LONG_LONG_MIN,LONG_LONG_MAX);
    printf("unsigned long long: %d ~ %llu\n",0,ULONG_LONG_MAX);

    //2. 실수형 : float, double(기본), long double
    float f;
    double d;
    long double ld;

    printf("%d, %d, %d\n",(int)sizeof(f),(int)sizeof(d),(int)sizeof(ld));

    //값의 범위
    printf("%e, %e\n",-FLT_MAX,FLT_MAX); //FLT_MIN은 양수 중 가장 작은 값

    //유효자리수
    printf("%d, %d, %d\n",FLT_DIG,DBL_DIG,LDBL_DIG);

    float f2=1.23456f;
    printf("%.10f\n",f2);

    f2 = 123456789.0f;
    printf("%.0f\n",f2);

    float sum=0;

    for (int i=0;i<10;i++)
    {
        sum+=0.1f;
    }

    printf("%.10f\n",sum);
    printf("%.10f\n",0.1f);

    //문자형
    printf("%d\n",(int)sizeof(char));
    printf("%d ~ %d\n",CHAR_MIN,CHAR_MAX);
    printf("%d ~ %d\n",0,UCHAR_MAX);

    //논리형 (C에서 별도로 지원 X)
    printf("%d\n",10<20);
    printf("%d\n",10>20);

    bool b = true;
    printf("%d\n",b);

    //오버플로우
    char c =127;
    printf("%d\n",c);
    c+=1;
    printf("%d\n",c);

    c-=1;
    printf("%d\n",c);

    return 0;
}
