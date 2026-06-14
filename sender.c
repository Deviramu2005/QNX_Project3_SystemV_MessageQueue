#include <stdio.h>
#include <string.h>
#include <sys/ipc.h>
#include <sys/msg.h>

struct message {
    long type;
    char text[100];
};

int main()
{
    struct message msg;

    int msgid = msgget(1234, 0666 | IPC_CREAT);

    msg.type = 1;
    strcpy(msg.text, "Hello from Sender");

    msgsnd(msgid, &msg, sizeof(msg.text), 0);

    printf("Message Sent: %s\n", msg.text);

    return 0;
}
