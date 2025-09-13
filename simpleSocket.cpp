// #include "simpleSocket.hpp"

// HDE::simpleSocket::simpleSocket(int domain, int service, int protocol, int port, u_long interface)
// {
//     address.sin_family = domain;
//     address.sin_port = htons(port);
//     address.sin_addr.s_addr = htonl(interface);
//     sock = socket(domain, service, protocol);
//     test_connection(sock);
//     connection = connect_to_network(sock,address);
//     test_connection(connection);
// }

// void HDE::simpleSocket::test_connection(int item_to_test)
// {
//     if(item_to_test <0 )
//     {
//         perror("Sorry couldn't connect");
//         exit(EXIT_FAILURE); 
//     }
// }

// struct sockaddr_in HDE::simpleSocket::get_address()
// {
//     return address;
// };

// int HDE::simpleSocket::get_sock()
// {
//     return sock;
// }

// int HDE::simpleSocket::get_connection()
// {
//     return connection;
// }


// // Setter functions

// void HDE::simpleSocket::set_connection(int con){
//     connection = con;
// }

//Claude Version
#include "simpleSocket.hpp"

#ifdef _WIN32
    // Windows-specific initialization
    class WinSockInit {
    public:
        WinSockInit() {
            WSADATA wsaData;
            if (WSAStartup(MAKEWORD(2, 2), &wsaData) != 0) {
                perror("WSAStartup failed");
                exit(EXIT_FAILURE);
            }
        }
        ~WinSockInit() {
            WSACleanup();
        }
    };
    static WinSockInit winSockInit; // Global initialization
#endif

HDE::simpleSocket::simpleSocket(int domain, int service, int protocol, int port, uint32_t interface_addr)
{
    address.sin_family = domain;
    address.sin_port = htons(port);
    address.sin_addr.s_addr = htonl(interface_addr);
    sock = socket(domain, service, protocol);
    test_connection(sock);
    connection = -1; // Initialize to invalid value, will be set by derived classes
}

void HDE::simpleSocket::test_connection(int item_to_test)
{
    if(item_to_test < 0)
    {
#ifdef _WIN32
        fprintf(stderr, "Socket error: %d\n", WSAGetLastError());
#else
        perror("Sorry couldn't connect");
#endif
        exit(EXIT_FAILURE); 
    }
}

struct sockaddr_in HDE::simpleSocket::get_address()
{
    return address;
}

int HDE::simpleSocket::get_sock()
{
    return sock;
}

int HDE::simpleSocket::get_connection()
{
    return connection;
}

void HDE::simpleSocket::set_connection(int con)
{
    connection = con;
}