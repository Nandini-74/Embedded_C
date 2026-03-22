#include <stdio.h>

int main() {
    int gpio_state = 1;

    if (gpio_state) {
        printf("GPIO HIGH -> LED ON\n");
    } else {
        printf("GPIO LOW -> LED OFF\n");
    }

    return 0;
}