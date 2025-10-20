#include <iostream>

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    float c;

    printf("Celcius: \n");
    scanf("%f", &c);


    float f = (9 * c + 160) / 5;

    printf("Celcius: %.1f\n", c);
    printf("Fahrenheit: %.1f\n", f);

    return 0;
}
