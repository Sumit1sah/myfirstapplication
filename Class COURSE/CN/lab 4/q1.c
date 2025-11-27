#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>

int main() {
    int sockfd, fd1, length;
    char buf[100], buf1[100];
    struct sockaddr_in sa, ca;

    sockfd = socket(AF_INET, SOCK_STREAM, 0);
    if (sockfd < 0) {
        perror("Socket creation failed");
        exit(1);
    }

    int opt = 1;
    setsockopt(sockfd, SOL_SOCKET, SO_REUSEADDR, &opt, sizeof(opt));

    sa.sin_family = AF_INET;
    sa.sin_addr.s_addr = inet_addr("127.0.0.1");
    sa.sin_port = htons(6034);

    if (bind(sockfd, (struct sockaddr *)&sa, sizeof(sa)) < 0) {
        perror("Bind failed");
        close(sockfd);
        exit(1);
    }

    if (listen(sockfd, 5) < 0) {
        perror("Listen failed");
        close(sockfd);
        exit(1);
    }

    length = sizeof(ca);
    fd1 = accept(sockfd, (struct sockaddr *)&ca, (socklen_t *)&length);
    if (fd1 < 0) {
        perror("Accept failed");
        close(sockfd);
        exit(1);
    }

    int k = recv(fd1, buf, sizeof(buf) - 1, 0);
    if (k > 0) {
        buf[k] = '\0';
        printf("Client: %s\n", buf);
    }

    printf("Enter a message: ");
    fgets(buf1, sizeof(buf1), stdin);
    buf1[strcspn(buf1, "\n")] = '\0'; // remove newline

    send(fd1, buf1, strlen(buf1), 0);

    close(fd1);
    close(sockfd);
    return 0;
}
