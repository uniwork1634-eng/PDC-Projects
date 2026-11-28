# Concurrent Client-Server Chat

A C++ simulation of a basic client-server architecture where the server handles multiple client connections concurrently using threads. Each client is handled by an independent thread, allowing simultaneous interactions.

## How to Run
1. Compile: `g++ chat.cpp -o chat -pthread`
2. Run: `./chat` (or `chat.exe` on Windows)

## Output
`Client 1 connected... Client 2 sent a message...`