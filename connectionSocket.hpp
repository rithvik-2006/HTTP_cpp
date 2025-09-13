// #ifndef connectionSocket_hpp
// #define connectionSocket_hpp

// #include <stdio.h>
// #include "simpleSocket.hpp"
// namespace HDE
// {
// class connectionSocket: public simpleSocket
// {
//     public:
//         connectionSocket(int domain, int service, int protocol, int port , uint32_t interface);
//         int connect_to_network(int sock, struct sockaddr_in address);

// };
// } // namespace HDE
// #endif
// Calude Version
#ifndef connectionSocket_hpp
#define connectionSocket_hpp

#include <stdio.h>
#include <cstdint>
#include "simpleSocket.hpp"

namespace HDE
{
class connectionSocket: public simpleSocket
{
public:
    connectionSocket(int domain, int service, int protocol, int port, uint32_t addr);
    int connect_to_network(int sock, struct sockaddr_in address) override;
};
} // namespace HDE

#endif