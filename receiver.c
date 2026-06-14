#include <stdio.h>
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

    msgrcv(msgid, &msg, sizeof(msg.text), 1, 0);

    printf("Message Received: %s\n", msg.text);

    msgctl(msgid, IPC_RMID, NULL);

    return 0;
}
