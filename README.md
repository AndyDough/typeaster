# Type(F)aster

A remix on asteroids that combines elements of typing with regular asteroids

### How to build:
```bash
cmake --preset linux_gcc
cmake --build --preset "Debug GCC"
```

## Core idea for server/client:
```
Server (the source of truth):
- hold the position of the player(s) and asteroids
- Receives movement commands from player


Client (The display and controller):
- Displays that information from server
    - acts like a TV screen that displays info from server
- Players/client could send up movement/attack commands
```

## RoadMap:

[x] - Setup project build and modules
[x] - Create Window
[x] - Creating multiple sockets on the same port (7777) causing bug
[x] - shared_ptr may have not been created yet before the usage of it in
    start recieve
[x] - Encode / Decode functions
[ ] - Figure out word bank/library

## Things to do on stream:
[ ] - Client connection to custom room
[ ] - Set up client to recieve player position











