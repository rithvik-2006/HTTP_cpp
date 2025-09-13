// #include "bindingSocket.hpp"

// HDE::bindingSocket::bindingSocket(int domain, int service, int protocol, int port, uint32_t interface): simpleSocket(domain,service, protocol, port,interface)
// {
//     set_connection(connect_to_network(get_sock(),get_address()));
//     test_connection(get_connection());
// }

// int HDE::bindingSocket::connect_to_network(int sock, struct sockaddr_in address)
// {
//     return bind(sock,(struct sockaddr *)&address,sizeof(address));
// }
// Claude Version
#include "bindingSocket.hpp"

HDE::bindingSocket::bindingSocket(int domain, int service, int protocol, int port, uint32_t addr) 
    : simpleSocket(domain, service, protocol, port, addr)
{
    set_connection(connect_to_network(get_sock(), get_address()));
    test_connection(get_connection());
}

int HDE::bindingSocket::connect_to_network(int sock, struct sockaddr_in address)
{
    return bind(sock, (struct sockaddr *)&address, sizeof(address));
}