// #ifndef listeningSocket_hpp
// #define listeningSocket_hpp
// #include "bindingSocket.hpp"

// namespace HDE{
// class listeningSocket
// {
// private:
//     int backlog;
//     int listening;
// public:
//     listeningSocket(int domain,int service, int protocol, int port, uint32_t interface, int bklg);
//     void start_listening();
// }
// }

// #endif

// Claude Verison
#ifndef listeningSocket_hpp
#define listeningSocket_hpp

#include <cstdint>
#include "bindingSocket.hpp"

namespace HDE
{
class listeningSocket : public bindingSocket  // Fixed: Added inheritance
{
private:
    int backlog;
    int listening;
public:
    listeningSocket(int domain, int service, int protocol, int port, uint32_t addr, int bklg);
    void start_listening();
    int get_listening();
};
} // namespace HDE

#endif