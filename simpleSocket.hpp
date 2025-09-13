// #ifndef simpleSocket_hpp
// #define simpleSocket_hpp
// #include <iostream>
// #include <stdio.h>
// #include <sys/socket.h>

// namespace HDE
// {
// class simpleSocket
// {
// private: 
//     struct sockaddr_in address;
//     int sock;
//     int connection;
// public:
//     simpleSocket(int main, int service, int protocol, int port, u_long interface);
//     virtual int connect_to_network(int sock, struct sockaddr_in address) = 0 ;
//     void test_connection(int);
//     struct sockaddr_in get_address();
//     int get_sock();
//     int get_connection();
//     void set_connection(int);
            
//     }
// } // namespace HDE
// #endif


// Claude Version
#ifndef simpleSocket_hpp
#define simpleSocket_hpp

#include <iostream>
#include <stdio.h>
#include <cstdlib>

#ifdef _WIN32
    #include <winsock2.h>
    #include <ws2tcpip.h>
    // Note: Link with -lws2_32 when compiling
#else
    #include <sys/socket.h>
    #include <netinet/in.h>
    #include <arpa/inet.h>
    #include <unistd.h>
#endif

namespace HDE
{
class simpleSocket
{
private: 
    struct sockaddr_in address;
    int sock;
    int connection;
public:
    simpleSocket(int domain, int service, int protocol, int port, uint32_t interface_addr);
    virtual int connect_to_network(int sock, struct sockaddr_in address) = 0;
    void test_connection(int);
    struct sockaddr_in get_address();
    int get_sock();
    int get_connection();
    void set_connection(int);
}; // Fixed: Added missing semicolon
} // namespace HDE
#endif