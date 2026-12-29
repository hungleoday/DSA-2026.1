#include<stdio.h>
#include<math.h>

double find_angle(int hour, int minute){
    double hour_angle = (hour % 12) * 30 + minute * 0.5;
    double minute_angle = minute * 6;
    double angle = fabs(hour_angle - minute_angle);
    if (angle > 180) angle = 360 - angle;
    return angle;
}

int main(){
    int hour, minute;
    scanf("%d %d", &hour, &minute);
    printf("%.1f", find_angle(hour, minute));
    return 0;
}
