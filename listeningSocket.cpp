// #include "listeningSocket.hpp"

// HDE::listeningSocket::listeningSocket(int domain, int service, int protocol, int port , uint32_t interface, int bklg): bindingSocket(domain,service,protocol,port,interface)
// {
//     backlog = bklg;
//     start_listening();
//     test_connection(listening);

// }

// void HDE::listeningSocket::start_listening()
// {
//     listening = listen(get_connection(),backlog);
// }

// Claude Version
#include "listeningSocket.hpp"

HDE::listeningSocket::listeningSocket(int domain, int service, int protocol, int port, uint32_t addr, int bklg) 
    : bindingSocket(domain, service, protocol, port, addr)
{
    backlog = bklg;
    start_listening();
    test_connection(listening);
}

void HDE::listeningSocket::start_listening()
{
    listening = listen(get_sock(), backlog);  // Fixed: Use get_sock() instead of get_connection()
}

int HDE::listeningSocket::get_listening()
{
    return listening;
}