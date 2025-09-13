#include <iostream>
#include "listeningSocket.hpp"
#include "connectionSocket.hpp"

#ifdef _WIN32
    #include <windows.h>
#else
    #include <thread>
    #include <chrono>
#endif

#ifdef _WIN32
    #define AF_INET_PLATFORM AF_INET
    #define SOCK_STREAM_PLATFORM SOCK_STREAM
    #define INADDR_ANY_PLATFORM INADDR_ANY
    #define INADDR_LOOPBACK_PLATFORM INADDR_LOOPBACK
#else
    #define AF_INET_PLATFORM AF_INET
    #define SOCK_STREAM_PLATFORM SOCK_STREAM
    #define INADDR_ANY_PLATFORM INADDR_ANY
    #define INADDR_LOOPBACK_PLATFORM INADDR_LOOPBACK
#endif

void server_demo() {
    try {
        std::cout << "=== Server Demo ===" << std::endl;
        
        // Create a listening socket on port 8080
        std::cout << "Creating server socket on port 8080..." << std::endl;
        HDE::listeningSocket server(AF_INET_PLATFORM, SOCK_STREAM_PLATFORM, 0, 8080, INADDR_ANY_PLATFORM, 5);
        
        std::cout << "✓ Server created successfully!" << std::endl;
        std::cout << "Server socket descriptor: " << server.get_sock() << std::endl;
        std::cout << "Server is listening on port 8080..." << std::endl;
        
        // In a real application, you would call accept() here to handle client connections
        // For demo purposes, we'll just show that the server is set up correctly
        
    } catch (const std::exception& e) {
        std::cerr << "Server error: " << e.what() << std::endl;
    } catch (...) {
        std::cerr << "Unknown server error occurred" << std::endl;
    }
}

void client_demo() {
    try {
        std::cout << "\n=== Client Demo ===" << std::endl;
        
        // Give server a moment to set up
#ifdef _WIN32
        Sleep(100);
#else
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
#endif
        
        std::cout << "Attempting to connect to server on localhost:8080..." << std::endl;
        
        // This will likely fail because we haven't implemented accept() in the server
        HDE::connectionSocket client(AF_INET_PLATFORM, SOCK_STREAM_PLATFORM, 0, 8080, INADDR_LOOPBACK_PLATFORM);
        
        std::cout << "✓ Client connected successfully!" << std::endl;
        std::cout << "Client socket descriptor: " << client.get_sock() << std::endl;
        
    } catch (...) {
        std::cout << "✗ Client connection failed (expected - server not accepting)" << std::endl;
        std::cout << "This is normal for this demo - server needs accept() implementation" << std::endl;
    }
}

void binding_socket_demo() {
    try {
        std::cout << "\n=== Binding Socket Demo ===" << std::endl;
        
        // Create a binding socket on port 8081
        std::cout << "Creating binding socket on port 8081..." << std::endl;
        HDE::bindingSocket binder(AF_INET_PLATFORM, SOCK_STREAM_PLATFORM, 0, 8081, INADDR_ANY_PLATFORM);
        
        std::cout << "✓ Binding socket created successfully!" << std::endl;
        std::cout << "Binding socket descriptor: " << binder.get_sock() << std::endl;
        std::cout << "Socket is bound to port 8081" << std::endl;
        
    } catch (const std::exception& e) {
        std::cerr << "Binding error: " << e.what() << std::endl;
    } catch (...) {
        std::cerr << "Unknown binding error occurred" << std::endl;
    }
}

int main() {
    std::cout << "=== HDE Socket Library Demo ===" << std::endl;
    std::cout << "This demo shows the basic functionality of your socket classes.\n" << std::endl;
    
    // Demo 1: Binding Socket
    binding_socket_demo();
    
    // Demo 2: Server (Listening Socket)
    server_demo();
    
    // Demo 3: Client (Connection Socket)
    client_demo();
    
    std::cout << "\n=== Demo Summary ===" << std::endl;
    std::cout << "✓ bindingSocket: Creates and binds a socket to a port" << std::endl;
    std::cout << "✓ listeningSocket: Creates a server that listens for connections" << std::endl;
    std::cout << "✓ connectionSocket: Creates a client that attempts to connect" << std::endl;
    
    std::cout << "\n=== Next Steps ===" << std::endl;
    std::cout << "To create a full client-server application:" << std::endl;
    std::cout << "1. Add accept() functionality to listeningSocket" << std::endl;
    std::cout << "2. Add send/receive methods to handle data transfer" << std::endl;
    std::cout << "3. Use threading to handle multiple clients" << std::endl;
    
    return 0;
}