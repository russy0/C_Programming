//데이터 입력

#include <stdio.h>

int main(int argc, char *argv[])
{
    int a,b,c;

    printf("%p %p %p\n",&a,&b,&c);

    // scanf("%d %d",&a, &b);
    // printf("%d, %d\n",a,b);

    //10:20:30
    // scanf("%d:%d:%d",&a,&b,&c);
    // printf("%d시 %d분 %d초\n",a,b,c);

    // scanf는 입력받은 인수의 개수를 리턴함

    // int result = scanf("%d",&a);

    // printf("%d\n",result);

    float f;
    double d;

    // scanf("%f %lf",&f,&d);
    // printf("%f, %f\n",f,d);

    // // scanf는 float형 입력에서 double, 문자등 다른 타입의 값을 받지 못한다.
    // scanf("%lf %f",&f,&d);
    // printf("%f, %f\n",f,d);

    // char ch;
    //
    // scanf(" %c",&ch);
    // printf("%c\n",ch);

    //키, 몸무게, 혈액형 입력받아 출력
    float height;
    double weight;
    char bloodType;

    scanf("%f %lf %c",&height,&weight,&bloodType);
    printf("키: %.2fcm, 몸무게: %.2fkg, 형액형: %c\n",height,weight,bloodType);

    return 0;

}