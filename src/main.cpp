//
// Created by Yash Khanduja on 2026-12-29.
//

/***
 * EPOLL - epoll is a Linux mechanism for monitoring many file descriptors to determine which are ready for I/O.
 */

/**
 * SYS CALL - REQUEST FROM USER-SCACE TO THE LINUX KERNEL FOR SOME SERVICES
 * USERSPACE [functions like socket(), read(),write)]
 *                  |
 *                  |
 *                  |
 *              [SYSTEM CALL INTERFACE]
 *                   |
 *                   |
 *                   |
 * KERNEL SPACE [ SERVICES LIKE NETWORKING, FILES, MEMORY, PROCESS]
 *
 * DISTINCTION -
 * SOCKET() IS A NORMAL FUNCTION (WRAPPER FOR THE SYSTEM CALL)
 * SYSCALL IS AN ACTUAL CPU INSTRUCTION
 *
 */

/**
 * EPOLL - Linux Mechanism - Monitoring many file descriptors
 * IT REPORTS THE SOCKET WITH THE EVENT READINESS
 * EPOLL - 3 SYSTEM CALLS
 * 1. epoll_create1() - creates one instance of epoll
 * 2. epoll_ctl() - control - register, remove sockets, modify
 * 3. epoll_wait() - Waiting for a ready socket
 *
 */
/** TYPES OF EPOLL -
 * LEVEL TRIGGERED EPOLL - DEFAULT + CONTINOUS FEED OF WHAT IS LEFT (EX - 60 BYTES REMANING)
 *  ev.events =  EPOLLIN;
 *
 * EDGE TRIGGERED EPOLL - ONLY REPORTS WHEN THE READINESS IS CHANGED
 * ev.events =  EPOLLIN | EPOLLET
 *
 */

/**
 * WHY NON-BLOCKING SOCKETS -
 */


#include <iostream>
#include <sys/epoll.h>
#include <unistd.h>

using namespace std;

int main() {
    cout << "ShardIO starting...\n";
    //CREATE A EPOLL INSTANCE (LINUX SYSTEM CALL INTERFACE)
 /**
  * @brief -
  * epollfd - file discriptor
  * epoll_create1 - one instance of epoll
  * EPOLL_CLOEXEC - CLOSE THE DESCRIPTOR, WHEN SUCCESSFUL (EXEC)
  *
  * @breif - clientfd -  Accept the TCP Socket
  *
  */
    int epoll_fd = epoll_create1(EPOLL_CLOEXEC);
    if (epoll_fd == -1) {
        cerr << "Failed to initialize epoll!\n";
        return 1;
    }
    else {
        cout << "Linux epoll initialized successfully!\n";
    }

    //Assume that we have an existing Non-blocking TCP Socket
    //Register client_fd with the epoll instance
    // events - readiness events
    //
    // 64 - max no. of events returned in one call (size - returned event batch)
    epoll_event event[64];
    while (true) {
        /**
         * @params -
         * - epfd - which epoll instance?
         * - events - readiness events
         * - 64 return batch size
         * - -1 when interrupted
         */
    int n = epoll_wait(epoll_fd, event, 64, -1);
        if (n == -1) {
            //Errors like EINTR
            break;
        }
        for (int i = 0; i < n; ++i) {
        int fd = event[i].data.fd;
            if (event[i].events & EPOLLIN) {
                std::cout << "READABLE FD: " << fd << std::endl;
            }
        }
    }
    close(epoll_fd);
    return 0;
}


