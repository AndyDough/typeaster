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

[x] 1. Setup project build and modules
[x] 2. Create Window
[ ] 3. Set up server to recieve player position
[ ] 4. Figure out word bank/library
