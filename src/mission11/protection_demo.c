#include <stdio.h>
#include <string.h>

void process_input(const char *input)
{
    char buffer[32];

    snprintf(buffer, sizeof(buffer), "%s", input);

    printf("Input received: %s\n", buffer);
}

int main(void)
{
    const char *input = "SECURELAB Mission 11";

    printf("Mission 11: Security Protection Demonstration\n");

    process_input(input);

    printf("Program completed successfully.\n");

    return 0;
}
