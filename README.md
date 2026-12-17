# Motor Speed Ramp Simulator

Simulate a motor speed increase in discrete ticks. The final increment is capped at the remaining RPM. This is a console simulation, not a hardware controller.

## Build

```sh
cc -std=c11 -Wall -Wextra motor_ramp.c -o motor_ramp
```

## Example

```sh
printf '950 300\n' | ./motor_ramp
```

Expected result after the prompt:

```text
Tick 0: 0 RPM
Tick 1: 300 RPM
Tick 2: 600 RPM
Tick 3: 900 RPM
Tick 4: 950 RPM
```
