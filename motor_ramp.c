#include <stdio.h>
int main(void) {
    int target, step, rpm = 0;
    printf("Enter target RPM and RPM step: ");
    if (scanf("%d %d", &target, &step) != 2 || target < 0 || target > 10000 ||
        step < 1 || step > 10000) {
        fputs("Use target 0-10000 and step 1-10000.\n", stderr);
        return 1;
    }
    for (int tick = 0; ; ++tick) {
        printf("Tick %d: %d RPM\n", tick, rpm);
        if (rpm == target) break;
        const int remaining = target - rpm;
        rpm += step < remaining ? step : remaining;
    }
    return 0;
}
