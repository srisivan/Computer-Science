/* A simple program to demonstrate how a process is created. */

#include <stdio.h>
#include <unistd.h>  // special header file to make system calls.

int main()
{
    int a = fork();   // creates a child process and returns an integer.
                      // to the parent, the process ID (PID) of its child is always 0. This is used to recognise the child process here.
    if (a == 0)
    {
        printf("This is the child process.\n");
        printf("PID: %d\n", getpid());            // but the OS treats each and every single process as unqiue, and assigns a unique number to it. 
                                                  // The PID of the child process is the successive number of the parent.      
    }
    else
    {
        sleep(10);                                // the parent waits for the child process to finish executing before executing itself.
        printf("This is the parent process.\n");
        printf("PID: %d\n", getpid());
    }

    return 0;
}
