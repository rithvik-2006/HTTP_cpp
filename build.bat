@echo off
echo Building HDE Socket Demo...

rem Clean previous build
if exist socket_demo.exe del socket_demo.exe
if exist *.o del *.o

rem Compile with MinGW
g++ -std=c++11 -Wall -Wextra -I. -c simpleSocket.cpp -o simpleSocket.o
if %errorlevel% neq 0 goto error

g++ -std=c++11 -Wall -Wextra -I. -c bindingSocket.cpp -o bindingSocket.o
if %errorlevel% neq 0 goto error

g++ -std=c++11 -Wall -Wextra -I. -c connectionSocket.cpp -o connectionSocket.o
if %errorlevel% neq 0 goto error

g++ -std=c++11 -Wall -Wextra -I. -c listeningSocket.cpp -o listeningSocket.o
if %errorlevel% neq 0 goto error

g++ -std=c++11 -Wall -Wextra -I. -c main.cpp -o main.o
if %errorlevel% neq 0 goto error

rem Link everything
g++ -o socket_demo.exe simpleSocket.o bindingSocket.o connectionSocket.o listeningSocket.o main.o -lws2_32
if %errorlevel% neq 0 goto error

echo Build successful!
echo Running the demo...
echo.
socket_demo.exe
goto end

:error
echo Build failed!
exit /b 1

:end