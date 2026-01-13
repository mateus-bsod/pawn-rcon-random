# pawn-rcon-random
RCON dynamic password

## Example
```pawn
#include <a_samp>
#include <a_rcon>

#pragma tabsize 0

main(){}

public OnGameModeInit() {
    new currentPass[50];

    Rcon_SetRandomPassword();
	
    Rcon_GetPassword(currentPass);
    printf("Rcon password: %s", currentPass);
    return 1;
}
```
### Result
```
Rcon password: SE2HNR8QR37PEF4K5D3
```
