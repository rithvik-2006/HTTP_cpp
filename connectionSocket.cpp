// #include "connectionSocket.hpp"

// HDE::connectionSocket::connectionSocket(int domain, int service, int protocol, int port , uint32_t interface): simpleSocket(domain , service , protocol, port , interface)
// {
//     set_connection(connect_to_network(get_sock(),get_address()));
//     test_connection(get_connection());
// }

// int HDE::connectionSocket::connect_to_network(int sock, struct sockaddr_in address)
// {
//     return connect(sock,(struct sockaddr *)&address,sizeof(address));
// }

// Calude Version
#include "connectionSocket.hpp"

HDE::connectionSocket::connectionSocket(int domain, int service, int protocol, int port, uint32_t addr) 
    : simpleSocket(domain, service, protocol, port, addr)
{
    set_connection(connect_to_network(get_sock(), get_address()));
    test_connection(get_connection());
}

int HDE::connectionSocket::connect_to_network(int sock, struct sockaddr_in address)
{
    return connect(sock, (struct sockaddr *)&address, sizeof(address));
}