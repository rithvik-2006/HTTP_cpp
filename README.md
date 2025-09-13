# HTTP Server - Socket Library

A cross-platform C++ HTTP server implementation using raw sockets with Windows and Unix support.

## 🚀 Features

- **Cross-platform**: Works on Windows (MinGW) and Unix-like systems
- **Socket Types**: 
  - `simpleSocket`: Base socket class
  - `bindingSocket`: Binds sockets to specific ports
  - `listeningSocket`: Server sockets that listen for connections
  - `connectionSocket`: Client sockets for connecting to servers
- **Modern C++**: Uses C++11 features and best practices
- **Clean Architecture**: Object-oriented design with inheritance

## 📋 Prerequisites

### Windows (MinGW)
- MinGW-w64 or MinGW with GCC 6.3.0 or later
- Windows 10 or later
- PowerShell or Command Prompt

### Linux/macOS
- GCC 6.3.0 or later
- Make utility
- Standard development tools

## 🛠️ Installation & Setup

### 1. Clone the Repository
```bash
git clone <your-repo-url>
cd http-server
```

### 2. Navigate to the Networking Directory
```bash
cd Networking
```

## 🏃‍♂️ Running Locally

### Windows (MinGW)

#### Option 1: Using the Build Script (Recommended)
```bash
# Navigate to the Networking directory
cd Networking

# Run the build script
.\build.bat
```

The script will:
- Clean previous builds
- Compile all source files
- Link with required libraries
- Run the demo automatically

#### Option 2: Manual Compilation
```bash
# Compile all source files
g++ -std=c++11 -Wall -Wextra -I. -c simpleSocket.cpp -o simpleSocket.o
g++ -std=c++11 -Wall -Wextra -I. -c bindingSocket.cpp -o bindingSocket.o
g++ -std=c++11 -Wall -Wextra -I. -c connectionSocket.cpp -o connectionSocket.o
g++ -std=c++11 -Wall -Wextra -I. -c listeningSocket.cpp -o listeningSocket.o
g++ -std=c++11 -Wall -Wextra -I. -c main.cpp -o main.o

# Link everything
g++ -o socket_demo.exe simpleSocket.o bindingSocket.o connectionSocket.o listeningSocket.o main.o -lws2_32

# Run the demo
.\socket_demo.exe
```

### Linux/macOS

#### Option 1: Using Make
```bash
# Navigate to the Networking directory
cd Networking

# Compile and run
make
./socket_demo
```

#### Option 2: Manual Compilation
```bash
# Compile all source files
g++ -std=c++11 -Wall -Wextra -I. -c simpleSocket.cpp -o simpleSocket.o
g++ -std=c++11 -Wall -Wextra -I. -c bindingSocket.cpp -o bindingSocket.o
g++ -std=c++11 -Wall -Wextra -I. -c connectionSocket.cpp -o connectionSocket.o
g++ -std=c++11 -Wall -Wextra -I. -c listeningSocket.cpp -o listeningSocket.o
g++ -std=c++11 -Wall -Wextra -I. -c main.cpp -o main.o

# Link everything
g++ -o socket_demo simpleSocket.o bindingSocket.o connectionSocket.o listeningSocket.o main.o

# Run the demo
./socket_demo
```

## 📁 Project Structure

```
http-server/
├── README.md
├── build.bat              # Windows build script
├── Makefile              # Unix build configuration
├── main.cpp              # Demo application
├── simpleSocket.hpp      # Base socket class header
├── simpleSocket.cpp      # Base socket class implementation
├── bindingSocket.hpp     # Binding socket header
├── bindingSocket.cpp     # Binding socket implementation
├── connectionSocket.hpp  # Connection socket header
├── connectionSocket.cpp  # Connection socket implementation
├── listeningSocket.hpp   # Listening socket header
└── listeningSocket.cpp   # Listening socket implementation
```

## 🧪 Demo Output

When you run the program, you'll see:

```
=== HDE Socket Library Demo ===
This demo shows the basic functionality of your socket classes.

=== Binding Socket Demo ===
Creating binding socket on port 8081...
✓ Binding socket created successfully!
Binding socket descriptor: 368
Socket is bound to port 8081

=== Server Demo ===
Creating server socket on port 8080...
✓ Server created successfully!
Server socket descriptor: 372
Server is listening on port 8080...

=== Client Demo ===
Attempting to connect to server on localhost:8080...
✓ Client connected successfully!
Client socket descriptor: 376

=== Demo Summary ===
✓ bindingSocket: Creates and binds a socket to a port
✓ listeningSocket: Creates a server that listens for connections
✓ connectionSocket: Creates a client that attempts to connect

=== Next Steps ===
To create a full client-server application:
1. Add accept() functionality to listeningSocket
2. Add send/receive methods to handle data transfer
3. Use threading to handle multiple clients
```

## 🔧 Development

### Code Style Guidelines

- Use C++11 standard features
- Follow camelCase for function names
- Use PascalCase for class names
- Include proper error handling
- Add comments for complex logic
- Use `#ifdef _WIN32` for platform-specific code

### Adding New Features

1. **Create a new socket class**:
   ```cpp
   // mySocket.hpp
   #ifndef mySocket_hpp
   #define mySocket_hpp
   #include "simpleSocket.hpp"
   
   namespace HDE {
   class mySocket : public simpleSocket {
   public:
       mySocket(int domain, int service, int protocol, int port, uint32_t addr);
       int connect_to_network(int sock, struct sockaddr_in address) override;
   };
   }
   #endif
   ```

2. **Implement the class**:
   ```cpp
   // mySocket.cpp
   #include "mySocket.hpp"
   
   HDE::mySocket::mySocket(int domain, int service, int protocol, int port, uint32_t addr)
       : simpleSocket(domain, service, protocol, port, addr) {
       // Implementation
   }
   ```

3. **Update the demo** in `main.cpp`

## 🤝 Contributing

We welcome contributions! Here's how you can help:

### How to Contribute

1. **Fork the repository**
2. **Create a feature branch**:
   ```bash
   git checkout -b feature/your-feature-name
   ```

3. **Make your changes**:
   - Follow the code style guidelines
   - Add tests if applicable
   - Update documentation

4. **Test your changes**:
   ```bash
   # Windows
   .\build.bat
   
   # Linux/macOS
   make
   ```

5. **Commit your changes**:
   ```bash
   git commit -m "Add: Brief description of your changes"
   ```

6. **Push to your fork**:
   ```bash
   git push origin feature/your-feature-name
   ```

7. **Create a Pull Request**

### Contribution Guidelines

- **Bug Reports**: Use the issue template and include:
  - OS and compiler version
  - Steps to reproduce
  - Expected vs actual behavior
  - Error messages

- **Feature Requests**: Describe:
  - The problem you're solving
  - Proposed solution
  - Use cases

- **Code Contributions**:
  - Ensure all tests pass
  - Add documentation for new features
  - Follow existing code style
  - Include appropriate error handling

### Areas for Contribution

- **HTTP Protocol Implementation**: Add proper HTTP request/response handling
- **Threading Support**: Implement multi-threaded server capabilities
- **SSL/TLS Support**: Add secure socket functionality
- **Configuration System**: Add configuration file support
- **Logging System**: Implement comprehensive logging
- **Unit Tests**: Add comprehensive test coverage
- **Documentation**: Improve code documentation and examples

## 🐛 Troubleshooting

### Common Issues

#### Windows - "g++ is not recognized"
- Ensure MinGW is installed and added to PATH
- Try using the full path to g++.exe

#### Windows - "WS2_32 library not found"
- Ensure you're linking with `-lws2_32`
- Check that the build script includes the library

#### Linux/macOS - "Permission denied"
- Ensure the executable has proper permissions:
  ```bash
  chmod +x socket_demo
  ```

#### Compilation Errors
- Ensure you're using C++11 or later: `-std=c++11`
- Check that all required headers are included
- Verify platform-specific code is properly wrapped

### Getting Help

- Check existing issues on GitHub
- Create a new issue with detailed information
- Include your OS, compiler version, and error messages

## 📄 License

This project is open source. Please check the LICENSE file for details.

## 🙏 Acknowledgments

- Thanks to all contributors who help improve this project
- Built with modern C++ practices and cross-platform compatibility in mind

---

**Happy Coding! 🚀**
