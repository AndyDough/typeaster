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
Gameplay:
[ ] - Render a ship
[ ] - control said ship
[ ] - Flying asteroids


Break from networking:
[ ] - Client connection to custom room (50% done)
        - Create Room
        - Join room
        - Leave room
        NOTE:: only need if we aren't using tcp
        - A keep alive packet to check if client is still living (echo)
            - remove them from lobby if they time out

[ ] - Login: try to use boost asio coroutines :)
       [ ] - Think about using tcp for stable connection










