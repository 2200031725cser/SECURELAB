#include <stdio.h>
#include <unistd.h>

int main() {

    printf("===== LINUX PROCESS IDENTITY =====\n");

    printf("Real User ID (UID):       %d\n", getuid());

    printf("Effective User ID (EUID): %d\n", geteuid());

    printf("Real Group ID (GID):      %d\n", getgid());

    printf("Effective Group ID (EGID): %d\n", getegid());

    return 0;
}
