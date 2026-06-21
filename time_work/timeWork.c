#include <stdio.h>
#include <time.h>

time_t time_cnt;
struct tm time_data;
char *time_str;
char t[50];
int main()
{
   time_cnt= time(NULL);  //获取当前系统时钟为秒钟数
    printf("The current time is: %d", time_cnt);


    time_data=*gmtime(&time_cnt);  //将秒钟数转换为日期时间（格林尼治时间）
    printf("\nThe current time in GMT is: %s", asctime(&time_data));

    time_data=*localtime(&time_cnt);  //将秒钟数转换为日期时间（当地时间）
    printf("\nThe current time in GMT is: %s", asctime(&time_data));

    time_cnt=mktime(&time_data);  //日期时间转换为秒钟数（当地时间）
    printf("The current time is: %d", time_cnt);

    time_str=ctime(&time_cnt);  //将秒钟数转换为字符串（默认格式）
    printf("\nThe current time in string format is: %s", time_str);

    time_str=asctime(&time_data);  //将日期时间转换为字符串（默认格式）
    printf("\nThe current time in string format is: %s", time_str);

    strftime(t, 50,"%Y-%m-%d %H:%M:%S", &time_data);  //将日期时间转换为字符串（自定义格式）
    printf("\nThe current time in string format is: %s", t);

    return 0;
}
