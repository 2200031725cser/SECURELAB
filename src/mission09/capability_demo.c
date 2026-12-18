#include <stdio.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <unistd.h>
#include <errno.h>
#include <string.h>

int main() {
    printf("Running as UID: %d\n", getuid());

    int sock = socket(AF_INET, SOCK_RAW, IPPROTO_ICMP);

    if (sock == -1) {
        printf("Socket creation failed: %s\n", strerror(errno));
        return 1;
    }

    printf("Raw ICMP socket created successfully!\n");

    close(sock);
    return 0;
}
