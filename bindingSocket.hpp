// #ifndef bindingSocket_hpp
// #define bindingSocket_hpp

// #include <stdio.h>
// #include "simpleSocket.hpp"

// namespace HDE
// {
// class bindingSocket: public simpleSocket
// {
//     public:
//         bindingSocket(int domain, int service, int protocol,int port , uint32_t interface);
//         int connect_to_network(int sock, struct sockaddr_in address);
// };
// } // namespace std

//Claude version
#ifndef bindingSocket_hpp
#define bindingSocket_hpp

#include <stdio.h>
#include <cstdint>
#include "simpleSocket.hpp"

namespace HDE
{
class bindingSocket: public simpleSocket
{
public:
    bindingSocket(int domain, int service, int protocol, int port, uint32_t addr);
    int connect_to_network(int sock, struct sockaddr_in address) override;
};
} // namespace HDE

#endif