#include<stdio.h>
#include<sys/types.h>
#include<sys/socket.h>
#include<netinet.h>
#include<arpa/inet.h>
#include<fcntl.h>
#include<string.h>
#include<unistd.h>
int main () {
int sockfd,fd[3],length,i,j;
char buf[100],buf1[100];
struct sockaddr_in sa,ca[3];

sockfd=socket(AF_INET,SOCK_STREAM,0);
sa.sin_family=AF_INET;
sa.sin_addr.s_addr=inet_addr("127.0.0.1");
sa.sin_port=htons(6034);
j=bind(sockfd,(struct sockaddr *)&sa,sizeof(sa));
printf("test  %d%d\n",sockfd,j);
listen(sockfd,5);
length=sizeof(sa);
for(i=0;i<3;i++){
    fd[i]=accept(sockfd,(struct sockaddr *)&ca[i],&length);
}
for(i=0;i<3;i++){
    int k=recv(fd[i],buf,100,0);
    buf[k]='\0';
    printf("%s\n",buf);
    printf("Enter a msg\t");
    gets(buf1);
    send(fd[i],buf1,strlen(buf1),0);
}
close(sockfd);
for(i=0;i<3;i++){
    close(fd[i]);
}
return 0;
}